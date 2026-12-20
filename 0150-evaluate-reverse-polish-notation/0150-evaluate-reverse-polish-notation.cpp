class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(int i=0;i<tokens.size();i++){
            if(!st.empty()&&tokens[i]=="+"){
                int x=st.top();
                st.pop();
                int y=st.top();
                st.pop();
                st.push(x+y);
            }
            else if(!st.empty()&&tokens[i]=="*"){
                int x=st.top();
                st.pop();
                int y=st.top();
                st.pop();
                st.push(x*y);
            }
            else if(!st.empty()&&tokens[i]=="/"){
                int x=st.top();
                st.pop();
                int y=st.top();
                st.pop();
                st.push(y/x);
            }
            else if(!st.empty()&&tokens[i]=="-"){
                int x=st.top();
                st.pop();
                int y=st.top();
                st.pop();
                st.push(y-x);
            }
            else{
                int x=stoi(tokens[i]);
                st.push(x);
            }
            
        }
        return st.top();
    }
};