class Solution {
public:
    map<pair<int, int>, bool> mp;
    vector<int> ans;
    void dfs(vector<vector<int>> &adj, int curr, int n, int parent) {
        for (auto i:adj[curr]) {
            if (i == parent)
            continue;
            if (!mp[{curr, i}]) {
                ans[0]++;
            }
            dfs(adj, i, n, curr);
        }
        return;
    }
    void dfs2(vector<vector<int>> &adj, int curr, int n, int parent) {
        for (auto i:adj[curr]) {
            if (i == parent)
            continue;
            if (mp[{i, curr}]) {
                ans[i] = ans[curr] - 1;
            }
            else {
                ans[i] = ans[curr] + 1;
            }
            dfs2(adj, i, n, curr);
        }
        return;
    } 
    vector<int> minEdgeReversals(int n, vector<vector<int>>& edges) {
        ans.resize(n, 0);
        vector<vector<int>> adj(n);
        for (auto i:edges) {
            mp[{i[0], i[1]}] = true;
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        dfs(adj, 0, n, -1);
        dfs2(adj, 0, n, -1);
        // cout<<ans[0]<<endl;
        return ans;
    }
};