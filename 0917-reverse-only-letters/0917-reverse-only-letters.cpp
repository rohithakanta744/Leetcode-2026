class Solution {
public:
    string reverseOnlyLetters(string s) {
        string ans="";
        for(auto i : s){
            if((i >= 'a' && i <='z') || (i >= 'A' && i <='Z')){
                ans=i+ans;
            }
        }
        int j = 0;
        for(int i = 0 ; i < s.size();i++){
            if((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z')) {
                s[i] = ans[j];
                j++;
            }
        }
        return s;
    }
};