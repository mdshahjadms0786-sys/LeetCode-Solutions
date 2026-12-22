class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int evenSum = 0;
        for (int x : nums)
            if (x % 2 == 0) evenSum += x;

        vector<int> res;
        for (auto& q : queries) {
            int val = q[0], idx = q[1];

            if (nums[idx] % 2 == 0) evenSum -= nums[idx];   // purana even tha to hata do
            nums[idx] += val;
            if (nums[idx] % 2 == 0) evenSum += nums[idx];   // naya even hai to jodo

            res.push_back(evenSum);
        }
        return res;
    }
};