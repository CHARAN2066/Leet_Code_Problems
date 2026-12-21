class Solution {
public:
    vector<int> sessions;
    int res = INT_MAX;
    void helper(vector<int> &tasks, int i, int n, int st) {
        if (i == n) {
            // cout<<i<<" "<<n<<endl;
            int c = 0;
            // cout<<"s";
            for (int a = 0; a < n; a++) {
                if (sessions[a] > 0) {
                    c++;
                }
            }
            // cout<<c<<endl;
            res = min(res, c);
            return;
        }
        for (int a = 0; a < n; a++) {
            if (a > 0 && sessions[a] == sessions[a - 1])
            continue;
            if (sessions[a] + tasks[i] <= st) {
                sessions[a] += tasks[i];
                helper(tasks, i + 1, n, st);
                sessions[a] -= tasks[i];
            }
        }
        return;
    }
    int minSessions(vector<int>& tasks, int st) {
        int n = tasks.size();
        sessions.resize(n, 0);
        sort(tasks.begin(), tasks.end(), greater<int>());
        helper(tasks, 0, n, st);
        return res;
    }
};