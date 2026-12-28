class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int c =0;
        for(int st = 0 ; st < words.size();st++){
            int i = 0 ;
            while(i < pref.size()){
                if(pref[i]==words[st][i]){
                    i++;
                }
                else{
                    break;
                }
            }
            if(i == pref.size()){
                c++;
            }
        }
        return c;
    }
};
