class Solution {
  public:
    int getMaxArea(vector<int> &arr) {
        // code here
        int n = arr.size();
        
        stack<int> st;
        int maxArea = 0;
        
        for(int i = 0; i < n; i++){
            while(!st.empty() && arr[st.top()] > arr[i]){
                int element = st.top();
                st.pop();
                
                int nse = i;
                int pse = st.empty() ? -1 : st.top();
                
                maxArea = max(maxArea, arr[element] * (nse-pse-1));
            }
            
            st.push(i);
        }
        
        while(!st.empty()){
            int element = st.top();
            st.pop();
            
            int nse = n;
            int pse = st.empty() ? -1 : st.top();
            
            maxArea = max(maxArea, arr[element] * (nse-pse-1));
        }
        
        return maxArea;
    }
};
