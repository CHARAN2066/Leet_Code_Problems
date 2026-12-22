class Solution {
public:
    vector<int> subtree, ans;
    int dfs1(vector<vector<int>> &adj, int i, int depth, int parent) {
        ans[0] += depth;
        int s = 1;
        for (auto j:adj[i]) {
            if (j == parent)
            continue;
            s += dfs1(adj, j, depth + 1, i);
        }
        subtree[i] = s;
        return s;
    }
    void dfs2(vector<vector<int>> &adj, int i, int parent, int n) {
        for (auto j:adj[i]) {
            if (j == parent)
            continue;
            ans[j] = ans[i] + (n - subtree[j]) - (subtree[j]);
            dfs2(adj, j, i, n);
        }
    }
    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        subtree.resize(n, 0);
        ans.resize(n, 0);
        vector<vector<int>> adj(n);
        for (auto i:edges) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        dfs1(adj, 0, 0, -1);
        dfs2(adj, 0, -1, n);
        // for (auto i:ans) {
        //     cout<<i<<" ";
        // }
        return ans;
    }
};