class Solution {
public:
    int maximizeGreatness(vector<int>& nums) {
        int i = 0, ans = 0, j = 0, n = nums.size();
        map<int, int> mp;
        sort(nums.begin(), nums.end());
        while (i < n && j < n && i <= j) {
            if (nums[i] == nums[j]) {
                j++;
            }
            else {
                // cout<<"s";
                ans++;
                j++;
                i++;
            }
        }
        return ans;
    }
};