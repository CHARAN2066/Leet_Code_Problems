class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int, int> mp;
        for (auto i:nums) mp[i]++;
        int ans = 0; 
        for (auto i:mp) ans += (i.second - 1);
        return ans;
    }
};