
class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        int last[26];

        for (int i = 0; i < 26; i++)
            last[i] = -1;

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            ans += (long long)(i - last[ch]) * (n - i);

            last[ch] = i;
        }

        return ans;
    }
};
