class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool state[101] = {false};   // sab shuru mein off

        for (int b : bulbs)
            state[b] = !state[b];    // flip

        vector<int> res;
        for (int i = 1; i <= 100; i++)
            if (state[i]) res.push_back(i);

        return res;   // koi on nahi to empty list
    }
};