class Solution {
public:
    int maxFrequencyScore(vector<int>& nums, long long k) {
        sort(nums.begin(), nums.end());
        long long int n = nums.size(), ans = 0, c = 1;
        for (int i = 0; i < n - 1; i++) {
            if (nums[i] == nums[i + 1]) {
                c++;
            }
            else {
                ans = max(ans, c);
                c = 1;
            }
        }
        ans = max(ans, c);
        // cout<<ans<<endl;
        vector<long long > prefix(n + 1, 0);
        prefix[1] = nums[0];
        for (int i = 2; i <= n; i++) {
            prefix[i] = prefix[i - 1] + static_cast<long long> (nums[i - 1]);
        }
        // for (auto i:nums) cout<<i<<" ";
        // cout<<endl;
        long long int left, right, temp, mid, med, st = 0, t;
        for (int end = 0; end < n; end++) {
            mid = st + (end - st) / 2;
            left = ((mid - st) * (nums[mid])) - (prefix[mid] - prefix[st]);  
            right = (prefix[end + 1] - prefix[mid + 1]) - ((end - mid) * (nums[mid]));
            temp = left + right;
            // cout<<(end - st + 1)<<endl;
            while (temp > k && st <= end) {
                st++;
                mid = st + (end - st) / 2;
                left = ((mid - st) * (nums[mid])) - (prefix[mid] - prefix[st]);  
                right = (prefix[end + 1] - prefix[mid + 1]) - ((end - mid) * (nums[mid]));
                temp = left + right;
            }
            t = (end - st + 1);
            ans = max(ans, t);
         }
        return ans;
    }
};