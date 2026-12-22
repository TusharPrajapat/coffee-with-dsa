class Solution {
  public:
    vector<int> preGreaterEle(vector<int>& arr) {
        //  code here
        int n = arr.size();
        vector<int> ans(n, 0);
        stack<int> st;
        
        for(int i = 0; i < arr.size(); i++){
            while(!st.empty() && arr[i] >= st.top()){
                st.pop();
            }
            
            ans[i] = st.empty() ? -1 : st.top();
            
            st.push(arr[i]);
        }
        
        return ans;
    }
};
