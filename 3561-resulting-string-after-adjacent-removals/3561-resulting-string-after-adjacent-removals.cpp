class Solution {
public:
    string resultingString(string s) {
        int i = 0;

        while (i < s.length()) {
            if (abs(s[i] - s[i + 1]) == 1 ||
                (s[i] == 'a' && s[i + 1] == 'z') ||
                (s[i] == 'z' && s[i + 1] == 'a')) {

                s.erase(i, 2);

                if (i > 0)
                    i--;
            }
            else {
                i++;
            }
        }

        return s;
    }
};