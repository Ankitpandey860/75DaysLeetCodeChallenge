class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_set<char>st;
        for(auto &c:s){
            st.insert(c);
        }
        int n=s.length();
        int ans=0;
        for(auto &c:st){
            int i=0;
            int j=0;
            int diff=0;
            while(j<n){
                if(s[j]!=c) diff++;
                while(diff>k){
                    if(s[i]!=c){
                        diff--;
                    }
                    i++;
                }
                ans=max(ans,j-i+1);
                j++;
            }
        }
        return ans;
    }
};