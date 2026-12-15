class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()<=1){
            return nums.size();
        }
        unordered_set<int>s(nums.begin(),nums.end());
        int cnt=1;
        for( int i : s){
            int c = 1 ;
            if(s.find(i-1)!= s.end()){
                    c=1;
                }
            else{
                while (s.find(i+1)!= s.end()){
                c+=1;
                i+=1;
                }
            }
            cnt = max(c,cnt);
        }
        return cnt;
    }
};