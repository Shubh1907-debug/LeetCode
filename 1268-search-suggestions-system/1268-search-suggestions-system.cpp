class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(), products.end());

        vector<vector<string>> result;
        string prefix;

        for (char c : searchWord) {
            prefix += c;
            vector<string> suggestions;

            auto it = lower_bound(products.begin(), products.end(), prefix);
            for (int i = 0; i < 3 && it != products.end(); ++i, ++it) {
                if (it->compare(0, prefix.size(), prefix) != 0) break;
                suggestions.push_back(*it);
            }

            result.push_back(move(suggestions));
        }

        return result;
    }
};