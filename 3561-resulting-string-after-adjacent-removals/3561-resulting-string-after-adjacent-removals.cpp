class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(auto &c:s){
            if(!st.empty()&&(abs(st.top()-c)==1||(c=='z'&&st.top()=='a')||(c=='a'&&st.top()=='z'))){
                st.pop();
            }
            else{
                st.push(c);
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};