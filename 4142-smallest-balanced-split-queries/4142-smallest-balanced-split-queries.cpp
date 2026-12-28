class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
int n = s.size();

        vector<unsigned> pref(n + 1, 0), suff(n + 1, 0);
        for (int i = 0; i < n; ++i)
            pref[i + 1] = pref[i] | (1u << (s[i] - 'a'));
        for (int i = n - 1; i >= 0; --i)
            suff[i] = suff[i + 1] | (1u << (s[i] - 'a'));

        vector<int> ans;
        ans.reserve(queries.size());

        for (const string& q : queries) {
            int lo = q[0] - 'a', hi = q[1] - 'a';
            unsigned mask = ((1u << (hi - lo + 1)) - 1u) << lo;

            auto diff = [&](int i) {
                return __builtin_popcount(pref[i + 1] & mask)
                     - __builtin_popcount(suff[i + 1] & mask);
            };

            // first i in [0, n-1) with diff(i) >= 0
            int l = 0, r = n - 1;
            while (l < r) {
                int m = l + (r - l) / 2;
                if (diff(m) >= 0) r = m;
                else l = m + 1;
            }

            ans.push_back(l < n - 1 && diff(l) == 0 ? l : -1);
        }
        return ans;
           }
};