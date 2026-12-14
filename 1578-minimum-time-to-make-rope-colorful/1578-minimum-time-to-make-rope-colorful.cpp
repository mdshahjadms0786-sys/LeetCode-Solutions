class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int total = 0;
        int maxT = neededTime[0];

        for (int i = 1; i < colors.size(); i++) {
            if (colors[i] == colors[i - 1]) {
                total += min(maxT, neededTime[i]);   
                maxT = max(maxT, neededTime[i]);     
            } else {
                maxT = neededTime[i];                
            }
        }
        return total;
    }
};