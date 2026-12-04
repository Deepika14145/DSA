
class Solution {
public:
    bool checkString(string s) {
        int i = 0;
        bool foundB = false;

        while (i < s.length()) {
            if (s[i] == 'b') {
                foundB = true;
            }
            else if (s[i] == 'a' && foundB) {
                return false;
            }

            i++;
        }

        return true;
    }
};
