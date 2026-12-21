class Solution {
public:
    bool helper(vector<int>& nums, int i, int ta, int curr, int k, int mask) {
        if (k == 1) return true;
        if (curr == ta) {
            return helper(nums, 0, ta, 0, k - 1, mask);
        }
        if (i == nums.size()) return false;
        bool pick = false;
        if ((mask & (1 << i)) == 0 && curr + nums[i] <= ta) {
            pick = helper(nums, i + 1, ta, curr + nums[i], k, mask | (1 << i));
        }
        if (pick) return true;
        bool notPick = helper(nums, i + 1, ta, curr, k, mask);
        return notPick;
    }

    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int s = 0;
        for (int x : nums) s += x;
        if (s % k != 0) return false;
        sort(nums.rbegin(), nums.rend());
        return helper(nums, 0, s / k, 0, k, 0);
    }
};
