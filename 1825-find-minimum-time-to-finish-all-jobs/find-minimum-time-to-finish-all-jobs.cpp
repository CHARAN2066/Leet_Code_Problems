class Solution {
public:
    vector<long long> time;
    long long ans = LLONG_MAX;
    void helper(vector<int>& jobs, int i, int n, long long m, int k) {
        if (i == n) {
            ans = min(ans, m);
            return;
        }
        unordered_set<long long> st;
        for (int l = 0; l < k; l++) {
            if (st.count(time[l]) > 0)
            continue;
            st.insert(time[l]);
            time[l] += jobs[i];
            if(time[l] < ans)
            helper(jobs, i + 1, n, max(m, time[l]), k);
            time[l] -= jobs[i];
        }
        return;
    }
    int minimumTimeRequired(vector<int>& jobs, int k) {
        time.resize(k, 0);
        int n = jobs.size();
        sort(jobs.begin(), jobs.end(), greater<int>());
        helper(jobs, 0, n, 0, k);
        return ans;
    }
};