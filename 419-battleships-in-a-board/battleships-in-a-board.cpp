class Solution {
public:
    void helper(vector<vector<char>> &grid, int i, int j, int n, int m, vector<vector<bool>> &visted) {
        if (i < 0 || j < 0 || i >= n || j >= m)
        return;
        if (grid[i][j] == '.')
        return;
        if (visted[i][j])
        return;
        visted[i][j] = true;
        helper(grid, i + 1 , j, n, m, visted);
        helper(grid, i - 1 , j, n, m, visted);
        helper(grid, i , j + 1, n, m, visted);
        helper(grid, i , j - 1, n, m, visted);
    }

    int countBattleships(vector<vector<char>>& grid) {
       int n = grid.size(), m = grid[0].size(), ans = 0;
        vector<vector<bool>> visted(n, vector<bool> (m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++)
                if (grid[i][j] == 'X' && !visted[i][j]) {
                    ans++;
                    // cout<<i<<" "<<j<<endl;
                    helper(grid, i, j, n, m, visted);
                }
            }
        return ans;
    }
};