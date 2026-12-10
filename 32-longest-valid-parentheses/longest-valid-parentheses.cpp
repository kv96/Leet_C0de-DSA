class Solution {
public:
    int longestValidParentheses(string s) {
        /*stack<char>st;

        if(s.length() == 0){
            return 0;
        }

        for(char ch : s){
            
            if(ch == '('){
                st.push(ch);
            }
            else{
                if(st.empty()){
                    return false;
                }

                char top = st.top();
            }
            
            if(ch == '(' || top == ')'){
                st.pop();
            }
            else{
                return false;
            }
        }
        return st.empty();*/
        int res = 0;
        vector<int> stack = {-1};
        
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(')
                stack.push_back(i);
            else {
                stack.pop_back();
                
                if (stack.empty())
                    stack.push_back(i);
                else
                    res = max(res, i - stack.back());
            }
        }
        
        return res;
    }
};