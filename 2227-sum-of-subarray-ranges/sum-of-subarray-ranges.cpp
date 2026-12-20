class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size(), m = INT_MIN, mi = INT_MAX;
        for (int i = 0; i < n ;i++) {
            m = INT_MIN, mi = INT_MAX;
            for (int j = i; j < n; j++) {
                m = max(m, nums[j]);
                mi = min(mi, nums[j]);
                ans += (static_cast<long long> (m) - static_cast<long long> (mi));
            }
        }
        return ans; 
    }
};