class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        if (n <= 2)
        return 0;
        int d = nums[1] - nums[0], c = 2;
        for (int i = 2; i < n; i++) {
            if (d == (nums[i] - nums[i - 1]))
            {
                // cout<<d<<endl;
                c++;
                continue;
            }
            else {
                // cout<<i<<endl;
                ans += ((c - 2) * (c - 1) / 2);
                d = (nums[i] - nums[i - 1]);
                c = 2;
            }
        }
        // cout<<c<<endl;
        ans += ((c - 2) * (c - 1) / 2);
        return ans;
    }
};