class Solution {
  public:
    string preToInfix(string &s) {
        // code here
        stack<string> st;
        
        for(int i = s.size() - 1; i >= 0; i--){
            char c = s[i];
            
            if(isalnum(c)){
                st.push(string(1, c));
            }
            else{
                string t1 = st.top();
                st.pop();
                
                string t2 = st.top();
                st.pop();
                
                string res = '(' + t1 + c + t2 + ')';
                
                st.push(res);
            }
        }
        
        return st.top();
    }
};
