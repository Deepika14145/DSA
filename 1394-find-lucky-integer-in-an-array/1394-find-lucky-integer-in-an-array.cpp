class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int, int> freq;
        int n = arr.size();

        // Step 1: Count frequency
        for(int i = 0; i < n; i++) {
            freq[arr[i]]++;
        }

        // Step 2: Find largest lucky integer
        int ans = -1;

        for(int i = 0; i < n; i++) {
            if(freq[arr[i]] == arr[i]) {
                ans = max(ans, arr[i]);
            }
        }

        return ans;
    }
};

// class Solution {
// public:
//     int findLucky(vector<int>& arr) {
//         int freq[501] = {0};

//         // Step 1: Count frequency
//         for(int i = 0; i < arr.size(); i++) {
//             freq[arr[i]]++;
//         }

//         // Step 2: Find largest lucky integer
//         int ans = -1;

//         for(int i = 1; i <= 500; i++) {
//             if(freq[i] == i) {
//                 ans = i;
//             }
//         }

//         return ans;
//     }
// };