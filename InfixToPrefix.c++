class Solution {
  public:
    int precedence(char op){
        if(op == '+' || op == '-'){
            return 1;
        }
        
        if(op == '*' || op == '/'){
            return 2;
        }
        
        if(op == '^'){
            return 3;
        }
        
        return 0;
    }
    string infixToPrefix(string &s) {
        // code here
        string str = s;
        
        reverse(str.begin(), str.end());
        
        for(char &c : str){
            if(c == '('){
                c = ')';
            }
            else if (c == ')'){
                c = '(';
            }
        }
        
        stack<char> st;
        
        string res;
        
        for(char c : str){
            if(isalnum(c)){
                res += c;
            }
            
            else if(c == '('){
                st.push(c);
            }
            
            else if(c == ')'){
                while(!st.empty() && st.top() != '('){
                    res += st.top();
                    st.pop();
                }
                
                if(!st.empty()){
                    st.pop();
                }
            }
            
            else{
                while(!st.empty() && st.top() != '('){
                    if(precedence(st.top()) > precedence(c) || (precedence(st.top()) == precedence(c) && c == '^')){
                        res += st.top();
                        st.pop();
                    }
                    else{
                        break;
                    }
                }
                
                st.push(c);
            }
        }
        
        while(!st.empty()){
            res+= st.top();
            st.pop();
        }
        
        reverse(res.begin(), res.end());
        return res;
    }
};
