class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
         unordered_map<int, int> bestEndingAtValue;
        int answer = 0;

        for (int x : nums) {
            int best = 1;

            for (const auto& [value, length] : bestEndingAtValue) {
                long long diff = llabs(static_cast<long long>(x) - value);
                if (diff >= 2 && isPrime(diff)) {
                    best = max(best, length + 1);
                }
            }

            bestEndingAtValue[x] = max(bestEndingAtValue[x], best);
            answer = max(answer, best);
        }

        return answer;
    }

private:
    bool isPrime(long long x) {
        for (long long d = 2; d * d <= x; ++d) {
            if (x % d == 0) return false;
        }
        return x >= 2;
    }
};