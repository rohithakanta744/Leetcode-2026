
class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n = s.size();
        for(int i = 1; i <= n / 2; i++) {
            if(n % i == 0) {
                string sub = s.substr(0, i);
                string temp = "";
                while(temp.size() < n) {
                    temp += sub;
                }
                if(temp == s) {
                    return true;
                }
            }
        }

        return false;
    }
};
