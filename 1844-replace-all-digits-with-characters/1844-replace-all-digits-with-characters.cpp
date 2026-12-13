class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.length();i++){
            if(i&1){
                ans+=(s[i-1]+s[i]-'1'+1);
            }
            else{
                ans+=s[i];
            }
        }
        return ans;
    }
};