class Solution {
public:
    string toGoatLatin(string sentence) {
        string s = "";
        vector<string>arr;
        for(int i = 0 ; i < sentence.size();i++){
            if (sentence[i] == ' '){
                arr.push_back(s);
                s="";
            }
            else{
                s+=sentence[i];
            }
        }
        arr.push_back(s);
        int c = 1;
        string ans="";
        for(auto i : arr){
            if(i[0]=='a'||i[0]=='e'||i[0]=='i'||i[0]=='o'||i[0]=='u'||
            i[0]=='A'||i[0]=='E'||i[0]=='I'||i[0]=='O'||i[0]=='U'){
                i = i + "ma";
            }
            else{
                i = i.substr(1)+i[0]+"ma";
            }
            int k = c;
            while(k >0){
                i+='a';
                k--;
            }
            c++;
            ans=ans+i+' ';
        }
        ans=ans.substr(0,ans.size()-1);
        return ans;
    }
};