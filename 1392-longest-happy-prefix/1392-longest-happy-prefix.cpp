class Solution {
public:
    string longestPrefix(string s) {
        //building a lps array and filling with 0 .. so we can avoid adding 0 while iterating through the array 
        vector<int>lps(s.size(),0) ;
        int len = 0  ; 
        int i = 1;
        while(i < s.size()){
            if(s[i]== s[len]){
                len++;
                lps[i] = len;
                i++;
            }
            else if (len != 0){
                len = lps[len - 1];
            }
            else{
                lps[i]=0;
                i++;
            }
        }
        for (auto i : lps ){
            cout<< i <<" ";
        }
        return s.substr(0, lps[s.size() - 1]);
    }
};