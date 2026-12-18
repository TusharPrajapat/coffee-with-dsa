class Solution {
  public:
    string postToInfix(string &s) {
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
                
                string ch = '(' + t2 + s[i] + t1 + ')';
                st.push(ch);
            }
            i++;
        }
        return st.top();
    }
};
