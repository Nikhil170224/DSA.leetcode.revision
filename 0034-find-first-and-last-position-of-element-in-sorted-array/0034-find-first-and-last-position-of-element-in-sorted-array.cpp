class Solution {
public:
    int bs(vector<int>& nums, int target, bool getLast){
        int n = nums.size();
        int start = 0;
        int end = n - 1;
        int ans = -1;
        while(start <= end){
            int mid = start + (end - start)/2;
            if(nums[mid] == target){
                ans = mid;
                if(getLast){
                    start = mid+1;
                }
                else {
                    end = mid-1;
                }
            }
            else if(nums[mid] < target){
                start = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> res;
        res.push_back(bs(nums,target,0));
        res.push_back(bs(nums,target,1));
        return res;
    }
};