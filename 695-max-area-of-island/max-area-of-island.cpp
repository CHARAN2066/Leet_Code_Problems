class Solution {
public:
    int helper(vector<vector<int>>& grid, int i, int j, int n, int m, vector<vector<bool>>& visted) {
        if (i < 0 || j < 0 || i >= n || j >= m)
        return 0;
        if (visted[i][j])
        return 0;
        if (grid[i][j] == 0)
        return 0;
        visted[i][j] = true;
        int a = helper(grid, i + 1, j, n, m, visted);
        int b = helper(grid, i - 1, j, n, m, visted);
        int c = helper(grid, i, j - 1, n, m, visted);
        int d = helper(grid, i, j + 1, n, m, visted);
        return 1 + a + b + c + d;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size(), temp, ans = 0;
        vector<vector<bool>> visted(n, vector<bool> (m, false));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && !visted[i][j]) {
                    temp = helper(grid, i, j, n, m, visted);
                    // cout<<temp<<endl;
                    ans = max(ans, temp);
                }
            }
        }
        return ans;
    }
};