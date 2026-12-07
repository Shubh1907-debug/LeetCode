class Solution {
public:
    vector<string> letterCasePermutation(string s) {
        vector<string> result;

        function<void(int)> backtrack = [&](int index) {
            if (index == s.size()) {
                result.push_back(s);
                return;
            }

            if (isalpha(static_cast<unsigned char>(s[index]))) {
                s[index] = tolower(static_cast<unsigned char>(s[index]));
                backtrack(index + 1);

                s[index] = toupper(static_cast<unsigned char>(s[index]));
                backtrack(index + 1);
            } else {
                backtrack(index + 1);
            }
        };

        backtrack(0);
        return result;
    }
};