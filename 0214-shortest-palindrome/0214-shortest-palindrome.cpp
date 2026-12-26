class Solution {
public:
    string shortestPalindrome(string s) {
        string rev = s;
        reverse(rev.begin(),rev.end());
        string c = s+'#'+rev;
        int n = c.size();
        vector<int>lps(n,0);
        int len = 0, i = 1;
        while(i < n){
            if(c[i] == c[len]){
                len++;
                lps[i]= len ;
                i++;
            }
            else if (len!=0){
                len=lps[len-1];
            }
            else{
                lps[i]=0;
                i++;
            }
        }
        // cout<<lps[n-1];
        int val = lps[n-1];
        string rem = s.substr(val,s.size()-1);
        reverse(rem.begin(),rem.end());
        return rem+s;
        // cout<<rem;
        // return "";   
    }
};