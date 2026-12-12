class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int mini = INT_MAX;
        int ans = -1;

        for(int i = 0; i < nums.size(); i++) {
            if(abs(nums[i]) < mini ||
               (abs(nums[i]) == mini && nums[i] > ans)) {
                mini = abs(nums[i]);
                ans = nums[i];
            }
        }

        return ans;
    }
};