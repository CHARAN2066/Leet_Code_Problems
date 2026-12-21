class Solution {
public:
    vector<int> bucket;
    int maxsum;
    bool helper(vector<int> &nums, int k, int i) {
        if (i == nums.size()) {
            bool flag = true;
            for (int j = 0; j < k - 1; j++) {
                if (bucket[j] != bucket[j + 1])
                {
                    flag = false;
                    break;
                }
            }
            return flag;
        }
        for (int j = 0; j < k; j++) {
            if (j > 0 && bucket[j] == bucket[j - 1] )
            {
                // cout<<"s";
                continue;
            }
            if (bucket[j] + nums[i] > maxsum)
            continue;
            bucket[j] += nums[i];

            if (helper(nums, k, i + 1)) return true;
            bucket[j] -= nums[i];
        }
        return false;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end(), greater<int>());
        bucket.resize(k, 0);
        int s = 0;
        for (auto i:nums) s+= i;
        if (s % k != 0)
        return false;
        maxsum =  s / k;
        return helper(nums, k, 0);
    }
};