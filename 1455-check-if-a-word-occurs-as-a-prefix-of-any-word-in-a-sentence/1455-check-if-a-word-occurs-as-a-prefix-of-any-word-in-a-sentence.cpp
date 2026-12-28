class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        vector<string>arr;
        string s = "";
        for(int i = 0 ; i < sentence.size();i++){
            if(sentence[i]==' '){
                arr.push_back(s);
                s="";
            }
            else{
                s+=sentence[i];
            }
        }
        if(s!=""){
            arr.push_back(s);
        }
        for(int st = 0 ; st < arr.size();st++){
            int i = 0 ;
            while(i < searchWord.size()){
                if(searchWord[i]==arr[st][i]){
                    i++;
                }
                else{
                    break;
                }
            }
            if(i == searchWord.size()){
                return st+1;
            }
        }
        return -1;
        
    }
};