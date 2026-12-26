class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        bool state[101] = {false};

        // Toggle each bulb
        for (int i = 0; i < bulbs.size(); i++) {

            int bulb = bulbs[i];

            if (state[bulb] == false) {
                state[bulb] = true;    // OFF to ON
            }
            else {
                state[bulb] = false;   // ON to OFF
            }
        }

        // Store bulbs that are ON
        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (state[i] == true) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};