class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int i=0;i<2;i++){
            pq.push(abs(nums[i]));
        }
        for(int i=2;i<nums.size();i++){
            pq.push(abs(nums[i]));
            pq.pop();
        }
        long long ans=1e5;
        ans*=pq.top();
        pq.pop();
        ans*=pq.top();
        return ans;
    }
};