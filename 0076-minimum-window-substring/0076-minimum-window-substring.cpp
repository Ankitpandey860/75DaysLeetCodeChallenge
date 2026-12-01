class Solution {
public:
    string minWindow(string s, string t) {
        string ans="";
        int st=-1,end=-1;
        unordered_map<char,int>needed,have;
        for(auto &c:t){
            needed[c]++;
        }
        int i=0,j=0;
        while(j<s.length()){
            have[s[j]]++;
            bool poss=true;
            for(auto &it:needed){
                if(have.find(it.first)==have.end()||have[it.first]<it.second){
                    poss=false;
                }
            }
            if(poss){
                if(st==-1||end-st+1>=j-i+1){
                    st=i;
                    end=j;
                }
            }
            while(poss){
                have[s[i]]--;
                i++;
                for(auto &it:needed){
                    if(have.find(it.first)==have.end()||have[it.first]<it.second){
                        poss=false;
                    }
                }
                if (poss && (end - st + 1 > j - i + 1)) {
                    st = i;
                    end = j;
                }
            }
            j++;
        }
        if (st == -1) return "";
        ans = s.substr(st, end - st+ 1);
        return ans;
    }
};