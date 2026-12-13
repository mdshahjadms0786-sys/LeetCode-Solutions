#include <vector>
#include <numeric>

using namespace std;

class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        long long prefixSum = 0;
        vector<int> result(n);

        for (int i = 0; i < n; ++i) {
            long long x = nums[i];
            long long left = x * i - prefixSum;
            long long right = (totalSum - prefixSum - x) - x * (n - i - 1);

            result[i] = static_cast<int>(left + right);
            prefixSum += x;
        }

        return result;
    }
};