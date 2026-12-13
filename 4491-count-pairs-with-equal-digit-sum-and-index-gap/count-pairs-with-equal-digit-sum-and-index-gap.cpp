class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        long long int s2 = 0, s = 0, r, a, i = 0, j = d, n = nums.size(), ans = 0;
        unordered_map<long long int, long long int> mp;
        while (j < n) {
            s = 0, a = nums[i];
            while (a > 0) {
                r = a % 10;
                s += r;
                a = a / 10;
            }
            mp[s]++;
            s2 = 0;
            a = nums[j];
            while (a > 0) {
                r = a % 10;
                s2 += r;
                a = a / 10;
            }
            ans += mp[s2];
            i++; 
            j++;
        }
        return ans;
    }
};