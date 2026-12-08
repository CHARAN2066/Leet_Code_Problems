class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), temp, ans = INT_MAX, res;
        double tot;
        vector<double> prefix(n, 0);
        prefix[0] = static_cast<double>(nums[0]);
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + static_cast<double>(nums[i]);
        }
        tot = prefix[n - 1];
        double a, b;
        int x, y;
        for (int i = 0; i < n; i++) {
            a = prefix[i];
            if (i == n - 1)
            b = 0;
            else 
            b = tot - a;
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