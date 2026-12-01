class Solution {
public:
    bool helper(vector<vector<int>>& grid1, vector<vector<int>>& grid2, int i, int j, int n , int m, vector<vector<bool>> &visted) {
        if (i < 0 || j < 0 || i >= n || j >= m)
        return true;
        if (grid2[i][j] == 0)
        return true;
        if (grid1[i][j] != 1)
        return false;
        if (visted[i][j])
        return true;
        visted[i][j] = true;
        bool a = true, b = true, c = true, d = true;
        a = helper(grid1, grid2, i + 1, j, n, m, visted);
        b = helper(grid1, grid2, i - 1, j, n, m, visted);
        c = helper(grid1, grid2, i, j - 1, n, m, visted);
        d = helper(grid1, grid2, i, j + 1, n, m, visted);
        return a & b & c & d;
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int n = grid2.size(), m = grid2[0].size();
        vector<vector<bool>> visted(n, vector<bool>(m, false));
        int ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!visted[i][j] && grid2[i][j] == 1) {
                    if (helper(grid1, grid2, i, j, n, m, visted))
                    ans++;
                }
            }
        }
        return ans;
    }
};