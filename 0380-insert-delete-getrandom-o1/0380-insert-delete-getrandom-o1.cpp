class RandomizedSet {
public:
    unordered_map<int,int>mp;
    vector<int>temp;
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        if(mp.find(val)!=mp.end()){
            if(mp[val]==0){
                mp[val]++;
                return true;
            }
        }
        else{
            temp.push_back(val);
            mp[val]++;
            return true;
        }
        return false;
    }
    
    bool remove(int val) {
        if(mp.find(val)==mp.end()||mp[val]==0){
            return false;
        }
        else{
            mp[val]--;
            return true;
        }
    }
    
    int getRandom() {
        int n=temp.size();
        int ran=rand();
        int i=ran%n;
        while(mp[temp[i]]==0){
            ran=rand();
            i=ran%n;
        }
        return temp[i];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */