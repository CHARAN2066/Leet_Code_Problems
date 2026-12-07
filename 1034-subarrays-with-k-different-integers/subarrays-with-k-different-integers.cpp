class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int n = nums.size(), d = 0, st = 0, ans = 0;
        unordered_map<int, int> mp;
        for (int end = 0; end < n; end++) {
            if (mp[nums[end]] == 0) 
            d++;
            mp[nums[end]]++;
            // if (end == 3)
            // cout<<d<<endl;
            // cout<<end<<endl;
            while (d > k && st <= end) {
                mp[nums[st]]--;
                if (mp[nums[st]] == 0)
                d--;
                st++;
                // ans++;
            }
            ans += (end - st + 1);
        }
        int res = 0;
        st = 0;
        d = 0;
        for (auto i:nums) {
            mp[i] = 0;
        }
        for (int end = 0; end < n; end++) {
            if (mp[nums[end]] == 0) 
            d++;
            mp[nums[end]]++;
            // if (end == 3)
            // cout<<d<<endl;
            // cout<<end<<endl;
            while (d > k - 1) {
                mp[nums[st]]--;
                if (mp[nums[st]] == 0)
                d--;
                st++;
                // ans++;
            }
            res += (end - st + 1);
        }
        // cout<<res<<endl;
        return ans - res;
    }
};