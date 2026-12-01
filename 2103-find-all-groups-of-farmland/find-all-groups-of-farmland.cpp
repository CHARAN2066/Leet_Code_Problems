class Solution {
public:
    void helper(vector<vector<int>>& land, int i, int j, int n, int m, int &ai, int &aj, vector<vector<bool>> &visted) {
        if (i < 0 || j < 0 || i >= n || j >= m)
        return;
        if (visted[i][j] || land[i][j] == 0)
        return;
        visted[i][j] = true;
        ai = max(ai, i);
        aj = max(aj, j);
        helper(land, i + 1, j, n, m, ai, aj, visted);
        helper(land, i, j + 1, n, m, ai, aj, visted);
        helper(land, i - 1, j, n, m, ai, aj, visted);
        helper(land, i, j - 1, n, m, ai, aj, visted);
        return;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();
        vector<vector<bool>> visted(n, vector<bool> (m, false));
        int ai, aj;
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!visted[i][j] && land[i][j] == 1) {
                    ai = 0;
                    aj = 0;
                    helper(land, i, j, n, m, ai, aj, visted);
                    ans.push_back({i, j, ai, aj});
                }
            }
        }
        return ans;
    }
};