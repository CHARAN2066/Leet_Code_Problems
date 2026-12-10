class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
       unordered_map<int, int> mp;
       int n = nums.size();
       for (int i = 0;i < n; i++) {
        mp[nums[i]] = i;
       }
       for (auto i:operations) {
        mp[i[1]] = mp[i[0]];
        mp[i[0]] = -1;
       }
       vector<int> ans(n);
       for (auto i:mp) {
        if(i.second !=-1) {
            ans[i.second] = i.first;
        }
       }
        return ans;
    }
};