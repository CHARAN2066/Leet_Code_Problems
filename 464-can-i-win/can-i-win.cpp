class Solution {
public:
    bool helper(int mn, bool player, int mask, int total, vector<int> &dp) {
        bool ans = !player, k;
        if (dp[mask] != -1)
        return dp[mask];
        for (int i = 1; i <= mn; i++) {
            if ((mask & (1 << i)) == 0) {
                total -= i;
                mask |= (1 << i);
                if (total <= 0)
                return player;
                k = helper(mn, !player, mask, total, dp);
                total += i;
                mask &= ~(1 << i);
                // cout<<i<<" "<<k<<endl;
                if (player) {
                    ans = ans || k;
                }
                else 
                ans = ans && k;
            }
        }
        return dp[mask] = ans;
    }
    bool canIWin(int mn, int total) {
        int a = (mn * (mn + 1)) / 2;
        if (a < total)
        return false;
        if (total == 0)
        return true;
        int t = (1 << 21);
        vector<int> dp(t, -1);
        bool ans = helper(mn, true, 0, total, dp);
        return ans;    
    }
};