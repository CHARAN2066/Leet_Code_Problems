class Solution {
public:
    bool fun(int a, vector<vector<int>> &tasks) {
        int n = tasks.size(), t = a;
        for (int i = 0; i < n; i++) {
            if (a >= tasks[i][1]) {
                a -= tasks[i][0];
            }
            else {
                if (t == 10)
                cout<<i<<" "<<a<<endl;
                return false;
            }
        }
        return true;
    }
    int minimumEffort(vector<vector<int>>& tasks) {
        sort(tasks.begin(), tasks.end(), [](const vector<int> &a, const vector<int> &b) {
            return (a[1] - a[0]) > (b[1] - b[0]);
        });
        int l = 0, r = 0, mid, ans;
        for (auto i:tasks) {
            l += i[0];
            r += i[1];
        }
        cout<<fun(10, tasks)<<endl;
        while (l <= r) {
            mid = (l + r) / 2;
            // cout<<l<<" "<<r<<" "<<mid<<endl;
            if (fun(mid, tasks)) {
                ans = mid;
                r = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }
        return ans;
    }
};