class Solution {
  public:
    bool isOperator(char c){
        return c == '^' || c == '*' || c == '/' || c == '+' || c == '-';
    }
    
    int priority(char c){
        if(c == '^') return 3;
        if(c == '*' || c == '/') return 2;
        if(c == '+' || c == '-') return 1; 
        return -1;
    }
    
    string infixToPostfix(string& s) {
        // code here
        string result;
        
        stack<char> st;
        
        for(char ch : s){
            //operand check
            if(isalnum(ch)){
                result.push_back(ch);
            }
            
            //operator check
            else if(isOperator(ch)){
                
                while(!st.empty() && st.top() != '(' && 
                        (priority(st.top()) > priority(ch) ||
                        (priority(st.top()) == priority(ch) && ch != '^'))){
                    
                    result.push_back(st.top());
                    st.pop();
                }
                
                st.push(ch);
            }
            
            //open bracket check
            else if(ch == '('){
                st.push(ch);
            }
            
            //close bracket check
            else if(ch == ')'){
                while(!st.empty() && st.top() != '('){
                    result.push_back(st.top());
                    st.pop();
                }
                
                st.pop();
            }
        }
    
        //remaining operator in stack    
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        
        return result;
    }
};
