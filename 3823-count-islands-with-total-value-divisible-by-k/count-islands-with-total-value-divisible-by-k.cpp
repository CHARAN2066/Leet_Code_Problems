class Solution {
public:
     long long int helper(vector<vector<int>>& grid, int i, int j, int n, int m, vector<vector<bool>>& visted) {
        if (i < 0 || j < 0 || i >= n || j >= m)
        return 0;
        if (visted[i][j] || grid[i][j] == 0)
        return 0;
        visted[i][j] = true;
        long long int a = helper(grid, i + 1, j, n, m, visted);
        long long int b = helper(grid, i - 1, j, n, m, visted);
        long long int c = helper(grid, i, j + 1, n, m, visted);
        long long int d = helper(grid, i, j - 1, n, m, visted);
        return static_cast<long long>(grid[i][j]) + a + b + c + d;
    }
    int countIslands(vector<vector<int>>& grid, int k) {
        long long int n = grid.size(), m = grid[0].size(), ans = 0, temp;
        vector<vector<bool>> visted(n, vector<bool> (m, false));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!visted[i][j] && grid[i][j] != 0) {
                    temp = helper(grid, i, j, n, m, visted);
                    if (temp % static_cast<long long>(k) == 0)
                    ans++;
                }
            }
        }
        return ans;
    }
};