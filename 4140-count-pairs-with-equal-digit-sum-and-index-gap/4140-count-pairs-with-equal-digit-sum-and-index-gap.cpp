class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = static_cast<int>(nums.size());

        auto digitSum = [](int x) {
            long long value = x;
            if (value < 0) value = -value;

            int sum = 0;
            while (value > 0) {
                sum += static_cast<int>(value % 10);
                value /= 10;
            }
            return sum;
        };

        long long count[172] = {}; // Max digit sum for a nonnegative 32-bit int is 171.
        long long answer = 0;

        for (int j = 0; j < n; ++j) {
            int i = j - d;
            if (i >= 0) {
                ++count[digitSum(nums[i])];
            }
            answer += count[digitSum(nums[j])];
        }

        return answer;
    }
};