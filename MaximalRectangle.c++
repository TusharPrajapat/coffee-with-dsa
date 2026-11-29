class Solution {
public:
    int lHisto(vector<int> arr){
        int n = arr.size();
        int maxArea = 0;
        stack<int> st;

        for(int i = 0; i < n; i++){
            while(!st.empty() && arr[i] < arr[st.top()]){
                int element = arr[st.top()];
                st.pop();

                int nse = i;
                int pse = st.empty() ? -1 : st.top();

                maxArea = max(maxArea, element * (nse-pse-1));
            }

            st.push(i);
        }

        while(!st.empty()){
            int element = arr[st.top()];
            st.pop();

            int nse = n;
            int pse = st.empty() ? -1 : st.top();

            maxArea = max(maxArea, element * (nse-pse-1));
        }

        return maxArea;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> prefixSum(n, vector<int>(m, '0'));

        int sum = 0;
        int maxi = 0;

        //prefixSum calculation
        for(int col = 0; col < m; col++){
            sum = 0;
            for(int row = 0; row < n; row++){
                if(matrix[row][col] == '0'){
                    sum = 0;
                }
                else{
                    sum++;
                }

                prefixSum[row][col] = sum;
            }
        }

        //calculate max area
        for(int i = 0; i < n; i++){
            maxi = max(maxi, lHisto(prefixSum[i]));
        }

        return maxi;
    }
};
