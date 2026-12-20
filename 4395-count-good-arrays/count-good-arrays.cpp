class Solution {
public:
    long long mod = 1e9 + 7;
    long long helper(vector<int>& nums, int prev, int i, int n, vector<vector<long long>> &dp) {
        if (i == n)
        return 1;
        if (dp[i][prev] != -1)
        return dp[i][prev];
        long long a = 0, b = 0, c = 0;
        if (prev <= nums[i])
        a = helper(nums, prev, i + 1, n, dp);
        if (prev + 1 <= nums[i])
        b = helper(nums, prev + 1, i + 1, n, dp);
        if (prev - 1 >= 1 && prev - 1 <= nums[i])
        c = helper(nums, prev - 1, i + 1, n, dp);
        return dp[i][prev] = (a + b + c) % mod;
    }
    int countGoodArrays(vector<int>& nums) {
        long long  n = nums.size(), res = 0, ans = 0;
        vector<vector<long long>> dp(n, vector<long long> (101, -1));
        for (int i = 1; i <= nums[0]; i++)
        {
            ans = helper(nums, i, 1, n, dp);
            // cout<<ans<<endl;
            res = (res + ans) % mod;
        }
        return res;
    }
};