class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        vector<int> temp; 
        vector<bool> ans; 
        bool flag = true;
        int n = nums.size(), m = l.size(), s, d;
        for (int i = 0; i < m; i++) {
            temp.clear();
            for (int j = l[i]; j <= r[i]; j++) {
                temp.push_back(nums[j]);
            }
            sort(temp.begin(), temp.end());
            s = temp.size();
            if (s <= 2)
            {
                ans.push_back(true);
                continue;
            }
            d = temp[1] - temp[0];
            flag = true;
            for (int j = 2; j < s; j++) {
                if (temp[j] - temp[j - 1] == d)
                continue;
                else {
                    flag = false;
                    ans.push_back(false);
                    break;
                }
            }
            if (flag)
            ans.push_back(true);
        }   
        return ans;
    }
};