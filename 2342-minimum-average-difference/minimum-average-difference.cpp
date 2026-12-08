class Solution {
public:
    int roundHalfDown(double x) {
        return ceil(x - 0.5);
    }
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), temp, ans = INT_MAX, res;
        vector<double> prefix(n, 0);
        prefix[0] = static_cast<double>(nums[0]);
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + static_cast<double>(nums[i]);
        }
        vector<double> suffix(n, 0);
        suffix[n - 1] = static_cast<double>(nums[n - 1]);
        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + static_cast<double>(nums[i]);
        }
        double a, b;
        int x, y;
        for (int i = 0; i < n; i++) {
            a = prefix[i];
            if (i == n - 1)
            b = 0;
            else 
            b = suffix[i + 1];
            a /= (i + 1);
            b /= (n - i - 1);
            // cout<<a<<" "<<b<<endl;
            x = floor(a);
            if (i == n - 1)
            y = 0;
            else 
            y = floor(b);
            temp = abs(x - y);
            // cout<<x<<" "<<y<<" "<<temp<<endl;
            if (ans > temp) {
                ans = temp;
                res = i;
            }
        }
        return res;
    }
};