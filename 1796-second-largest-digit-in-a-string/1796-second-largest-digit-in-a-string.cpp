class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans;

        for(int i = 0; i < s.size(); i++) {
            if(isdigit(s[i])) {
                ans.push_back(s[i] - '0');
            }
        }

        sort(ans.begin(), ans.end());

        for(int i = ans.size() - 1; i > 0; i--) {
            if(ans[i] != ans[i-1]) {
                return ans[i-1];
            }
        }

        return -1;
    }
};