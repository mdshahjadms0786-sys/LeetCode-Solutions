class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int best = 0;

        while (l < r) {
            int area = min(height[l], height[r]) * (r - l);
            best = max(best, area);

            if (height[l] < height[r]) l++;   // chhoti wall aage badhao
            else r--;
        }
        return best;
    }
};