class Solution {
  public:
    string postToPre(string s) {
        // code here
        int i = 0;
        stack<string> st;
        
        while(i < s.size()){
            if(isalnum(s[i])){
                st.push(string(1, s[i]));
            }
            else{
                string t1 = st.top();
                st.pop();
                
                string t2 = st.top();
                st.pop();
                
                string res = s[i] + t2 + t1;
                
                st.push(res);
            }
            
            i++;
        }
        
        return st.top();
    }
};
