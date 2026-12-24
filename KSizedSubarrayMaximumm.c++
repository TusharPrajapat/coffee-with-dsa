class Solution {
  public:
    vector<int> maxOfSubarrays(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        
        vector<int> ans;
        deque<int> dq;
        
        for(int i = 0; i < n; i++){
            //we 
            if(!dq.empty() && dq.front() <= i-k){
                dq.pop_front();
            }
            
            //maintain monotonic deque
            while(!dq.empty() && arr[dq.back()] <= arr[i]){
                dq.pop_back();
            }
            
            dq.push_back(i);
            
            if(i >= k-1){
                ans.push_back(arr[dq.front()]);
            }
        }
        
        return ans;
    }
};
