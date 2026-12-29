class Solution {
public:
    string defangIPaddr(string address) {
        string s="";
        for(int i = 0 ; i < address.size();i++){
            s+=address[i];
            if(address[i]== '.'){
                s=s.substr(0,s.size()-1)+"[.]";
            }
        }
        return s ;
    }
};