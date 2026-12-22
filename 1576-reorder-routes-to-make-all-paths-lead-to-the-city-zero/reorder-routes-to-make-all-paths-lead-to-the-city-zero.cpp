class Solution {
public:
    set<pair<int, int>> mp;
    int ans = 0;
    vector<bool> dp;
    bool dfs(vector<vector<int>> &adj, int curr, int parent) {
        int a = false, b;
        if (curr == 0)
        return true;
        if (dp[curr]) {
            return true;
        }
        for (auto i:adj[curr]) {
            if (i == parent)
            continue;
            b = dfs(adj, i, curr);
            if (b) {
                if (mp.find({curr, i}) == mp.end())
                {
                    mp.insert({curr, i});
                    ans++;
                }
            }
            a = a | b;
        }
        if (a)
        dp[curr] = true;
        return a;
    }
    int minReorder(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        dp.resize(n, false);
        vector<int> degree(n, 0);
        for (auto i:edges) {
            mp.insert({i[0], i[1]});
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
            degree[i[0]]++;
            degree[i[1]]++;
        }
        // int ans = 0;
        for (int i = 0; i < n; i++) {
            if (degree[i] == 1) {
                // cout<<i<<" ";
                dfs(adj, i, -1);
                // cout<<ans<<endl;
            }
        }
        return ans;
    }
};