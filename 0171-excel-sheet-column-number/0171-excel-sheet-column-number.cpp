class Solution {
public:
    int titleToNumber(string columnTitle) {
        int l = columnTitle.length() - 1;
        int ans = 0;
        for(auto i : columnTitle){
            ans+=((pow(26,l)) * (i-'A'+1));
            l-=1;
        }
        return ans ;


        // while(l < 0){
        //     ans += pow(26,l) * columnTitle[l]
        // }
    }
};