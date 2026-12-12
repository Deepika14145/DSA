class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi1 = 0, maxi2 = 0;

        for(int i = 0; i < nums.size(); i++) {
            int curr = abs(nums[i]);

            if(curr >= maxi1) {
                maxi2 = maxi1;
                maxi1 = curr;
            }
            else if(curr > maxi2) {
                maxi2 = curr;
            }
        }

        return maxi1 * maxi2 * 100000LL;
    }
};