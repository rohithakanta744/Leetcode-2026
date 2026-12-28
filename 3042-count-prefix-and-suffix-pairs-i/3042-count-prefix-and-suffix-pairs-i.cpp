class Solution {
public:
    int countPrefixSuffixPairs(vector<string>& words) {
        int count = 0;

        for (int i = 0; i < words.size(); i++) {
            for (int j = i + 1; j < words.size(); j++) {

                string s1 = words[i];
                string s2 = words[j];

                if (s2.size() >= s1.size() &&
                    s2.compare(0, s1.size(), s1) == 0 &&
                    s2.compare(s2.size() - s1.size(), s1.size(), s1) == 0) {

                    count++;
                }
            }
        }

        return count;
    }
};