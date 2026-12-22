class Solution {
public:
    int strStr(string haystack, string needle) {
        // int n=0,h=0,c=0,ind=0,k;
        // while(n < needle.length() && h < haystack.length()){
        //     if(haystack[h] == needle[n]){
        //         k=h;
        //         while(n< needle.length() && haystack[h] == needle[n]){
        //             if(n==needle.length()-1){
        //                 return h-n;
        //             }
        //             h++;
        //             n++;
        //         }
        //         n=0;
        //         h=k;
        //     }
        //     h++;
        // }
        // return -1;
        long long val = -1;
        long long n = haystack.size(),m=needle.size();
        for(long long i = 0 ; i <= n-m;i++){
            long long j ;
            for(j=0 ;j<m;j++){
                if(haystack[i+j] != needle[j]){
                    break;
                }
            }
            if(j==m){
                val = i;
                break;
            }
        }
        return val;
    }
};