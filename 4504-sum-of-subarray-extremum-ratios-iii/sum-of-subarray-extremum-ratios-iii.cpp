class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans = 0, n = nums.size();
        long long  c = 0;
        for (int i = 0; i < n - 1; i++) {
            if (nums[i] == nums[i + 1]) {
                c++;
            }
            else {
                ans += (c * (c + 1)) / 2;
                c = 0;
            }
        }
        ans += (c * (c + 1)) / 2;
        return ans + n;
    }
};