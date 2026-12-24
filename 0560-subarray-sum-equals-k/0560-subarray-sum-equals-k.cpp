class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int preSum = 0;
        int count = 0;
        unordered_map<int,int>mp;
        for(int i = 0; i< n; i++){
            preSum += nums[i];
            if(preSum == k) count++;
            int rem = preSum - k;
            if(mp.find(rem) != mp.end()){
                count += mp[rem];
            }
            mp[preSum]++;
        }
        return count;
    }
};