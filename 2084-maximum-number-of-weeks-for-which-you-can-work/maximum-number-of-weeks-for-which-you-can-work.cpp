class Solution {
public:
    long long numberOfWeeks(vector<int>& arr) {
        long long  m = 0, s = 0, n = arr.size();
        for (int i = 0; i < n; i++) {
            s += static_cast<long long>(arr[i]);
            m = max(m, static_cast<long long >(arr[i]));
        }
        long long r = s - m;
        if (r >= m - 1) {
            return s;
        }
        else {
            return 2 * r + 1;
        }
    }
};