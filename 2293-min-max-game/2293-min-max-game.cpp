
class Solution {
public:
    int minMaxGame(vector<int>& nums) {
        while(nums.size() > 1) {
            int n = nums.size();

            for(int i = 0; i < n / 2; i++) {
                if(i % 2 == 0)
                    nums[i] = min(nums[2*i], nums[2*i+1]);
                else
                    nums[i] = max(nums[2*i], nums[2*i+1]);
            }

            nums.resize(n / 2);
        }

        return nums[0];
    }
};
