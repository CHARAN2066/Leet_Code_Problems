class Solution {
public:
    int helper(vector<vector<int>> &adj, int node, vector<bool> &visted) {
        if (visted[node])
        return 0;
        visted[node] = true;
        int ans = 0;
        for (auto i:adj[node]) {
            ans += helper(adj, i, visted);
        }
        return ans + 1;
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        long long ans = 0;
        vector<vector<int>> adj(n);
        vector<bool> visted(n);
        for (auto i:edges) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<int> a;
        for (int i = 0; i < n; i++) {
            if (!visted[i]) {
                ans = helper(adj, i, visted);
                // cout<<ans<<endl;
                if (ans == 0)
                continue;
                a.push_back(ans);
            }
        }
        cout<<a.size()<<endl;
        long long res = 0, s = a.size();
        vector<long long> prefix(s, 0);
        prefix[s - 1] = a[s - 1];
        for (int i = s - 2; i >= 0; i--) {
            prefix[i] = prefix[i + 1] + a[i];
        }
        for (int i = 0; i < s - 1; i++) {
            res += a[i] * prefix[i + 1];
        }
        return res;
    }
};