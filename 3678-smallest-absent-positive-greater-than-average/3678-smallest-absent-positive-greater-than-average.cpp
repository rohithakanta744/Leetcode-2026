class Solution {
public:
    int smallestAbsent(vector<int>& nums) {
        long long sum = 0;
        unordered_set<int> seen;
        for (int x : nums) {
            sum += x;
            seen.insert(x);
        }
        long long n = nums.size();
        long long ans = (sum < 0) ? 1 : (sum / n + 1);
        while (seen.count(ans)) {
            ++ans;
        }
        return static_cast<int>(ans);
    }
};  