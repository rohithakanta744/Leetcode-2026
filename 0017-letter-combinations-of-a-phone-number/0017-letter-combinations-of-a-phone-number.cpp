
class Solution {
public:

    void backtrack(string &digits, int index, string current,
                   vector<string> &result, vector<string> &mapping) {

        // Base condition
        if (index == digits.length()) {
            result.push_back(current);
            return;
        }

        // Get letters for the current digit
        string letters = mapping[digits[index] - '0'];

        // Try every possible letter
        for (char ch : letters) {

            current.push_back(ch);

            backtrack(digits, index + 1, current, result, mapping);

            // Backtrack
            current.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        vector<string> result;

        if (digits.empty()) {
            return result;
        }

        vector<string> mapping = {
            "", "", "abc", "def",
            "ghi", "jkl", "mno",
            "pqrs", "tuv", "wxyz"
        };

        backtrack(digits, 0, "", result, mapping);

        return result;
    }
};
