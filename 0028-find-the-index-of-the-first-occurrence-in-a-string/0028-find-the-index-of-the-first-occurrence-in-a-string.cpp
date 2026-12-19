class Solution {
public:
    int strStr(string haystack, string needle) {
        int n=0,h=0,c=0,ind=0,k;
        while(n < needle.length() && h < haystack.length()){
            if(haystack[h] == needle[n]){
                k=h;
                while(n< needle.length() && haystack[h] == needle[n]){
                    if(n==needle.length()-1){
                        return h-n;
                    }
                    h++;
                    n++;
                }
                n=0;
                h=k;
            }
            h++;
            
        }
        return -1;
    }
};