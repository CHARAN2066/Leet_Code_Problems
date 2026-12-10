class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        deque<int> ma, mi;
        int n = nums.size();
        int a, b, ans = 0, st = 0;
        for (int i = 0; i < n; i++) {
            while (!ma.empty() && ma.back() < nums[i]) {
                ma.pop_back();
            }
            ma.push_back(nums[i]);
            while (!mi.empty() && mi.back() > nums[i]) {
                mi.pop_back();
            }
            mi.push_back(nums[i]);
            a = ma.front();
            b = mi.front();
            // cout<<a<<" "<<b<<endl;
            while (a - b > limit) {
                // cout<<"s";
                // cout<<a<<" "<<b<<endl;
                if (!ma.empty() && ma.front() == nums[st]) 
                ma.pop_front();
                if (!mi.empty() && mi.front() == nums[st]) 
                mi.pop_front();
                a = ma.front();
                b = mi.front();
                st++;
            }
            ans = max(ans, (i - st + 1));
        }
        return ans;
    }
};