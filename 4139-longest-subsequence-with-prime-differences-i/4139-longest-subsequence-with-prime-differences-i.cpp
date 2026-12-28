#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> dp(n, 1);
        int answer = n == 0 ? 0 : 1;

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                int gap = i - j;
                bool prime = gap >= 2;

                for (int d = 2; d * d <= gap && prime; ++d) {
                    if (gap % d == 0) prime = false;
                }

                if (prime) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            answer = max(answer, dp[i]);
        }

        return answer;
    }
};