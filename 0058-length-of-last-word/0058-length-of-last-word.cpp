class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = 0, last = 0, count = 0;

        while (s[i] != '\0') {
            if (s[i] == ' ' && s[i+1] != ' ' && s[i+1] != '\0') {
                last = i + 1;
            }
            i++;
        }

        while (s[last] != '\0' && s[last] != ' ') {
            count++;
            last++;
        }

        return count;
    }
};