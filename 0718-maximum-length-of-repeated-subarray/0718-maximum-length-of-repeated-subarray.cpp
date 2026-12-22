
class Solution {
public:
    int findLength(vector<int>& nums1, vector<int>& nums2) {
        int ans = 0;

        for (int i = 0; i < nums1.size(); i++) {
            for (int j = 0; j < nums2.size(); j++) {

                if (nums1[i] == nums2[j]) {
                    int x = i, y = j;
                    int count = 0;

                    while (x < nums1.size() &&
                           y < nums2.size() &&
                           nums1[x] == nums2[y]) {
                        count++;
                        x++;
                        y++;
                    }

                    ans = max(ans, count);
                }
            }
        }

        return ans;
    }
};
