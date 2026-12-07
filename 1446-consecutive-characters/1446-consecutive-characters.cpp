// class Solution {
// public:
//     int maxPower(string s) {
//         int n = s.size();
//         unordered_map<char, int> freq;

//         for(char ch : s){
//             freq[ch]++;
//         }

//         int maxi =0;

//         for(auto it: freq){
//             maxi = max(maxi, it.second);
//         }

//         return maxi;
//     }
// };  //this is from whole string 

//for consecutive char.

class Solution {
    public:

    int maxPower(string s) {
        int maxi = 1, count = 1;

        for(int i = 1; i<s.size(); i++){
            if(s[i] == s[i-1])
                count++;
            else
                count = 1;

            maxi = max(maxi, count);
        }
        return maxi;
    }
};