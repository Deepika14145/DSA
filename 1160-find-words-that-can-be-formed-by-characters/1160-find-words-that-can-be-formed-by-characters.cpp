
class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {

        int freq[26] = {0};

        for(int i = 0; i < chars.size(); i++) {
            freq[chars[i] - 'a']++;
        }

        int ans = 0;

        for(int i = 0; i < words.size(); i++) {

            int temp[26] = {0};

            for(int j = 0; j < words[i].size(); j++) {
                temp[words[i][j] - 'a']++;
            }

            bool valid = true;

            for(int j = 0; j < 26; j++) {
                if(temp[j] > freq[j]) {
                    valid = false;
                    break;
                }
            }

            if(valid) {
                ans += words[i].size();
            }
        }

        return ans;
    }
};
