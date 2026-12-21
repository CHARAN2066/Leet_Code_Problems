class Solution {
public:
    vector<vector<int>> timer, low;
    vector<vector<bool>> art;
    vector<pair<int, int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    int time = 0;
    void isArticulation(vector<vector<int>> &grid, int i, int j, int pr, int pc, int n, int m) {
        timer[i][j] = low[i][j] = time++;
        int a, b, c = 0;
        for (auto l:directions) {
            a = l.first;
            b = l.second;
            if (a == 0 && b == 0)
            continue;
            if (i + a < 0 || j + b < 0 || i + a >= n || j + b >= m || grid[i + a][j + b] == 0 || (i + a == pr && j + b == pc))
            continue;
            if (timer[i + a][j + b] != -1) {
                low[i][j] = min(low[i][j], low[i + a][j + b]);
            }
            else {
                c++;
                isArticulation(grid, i + a, j + b, i, j, n, m);
                low[i][j] = min(low[i][j], low[i + a][j + b]);
                if (pr != -1 && pc != -1 && low[i + a][j + b] >= timer[i][j])
                art[i][j] = true;
            }
        }
        if (pr == -1 && c > 1) {
            art[i][j] = true;
        }
        return;
    }

    void dfs(vector<vector<int>> &grid, vector<vector<bool>> &visted, int i, int j, int n, int m) {
        if (i < 0 || j < 0 || i >= n || j >= m || visted[i][j] || grid[i][j] == 0)
        return;
        visted[i][j] = true;
        dfs(grid, visted, i + 1, j, n, m);
        dfs(grid, visted, i, j + 1, n, m);
        dfs(grid, visted, i, j - 1, n, m);
        dfs(grid, visted, i - 1, j, n, m);
        return;
    }

    int minDays(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        int c_o = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    c_o++;
                }
            }
        }
        if (c_o == 0)
        return 0;
        if (c_o == 1)
        return 1;
        timer.resize(n, vector<int>(m, -1));
        low.resize(n, vector<int>(m));
        art.resize(n, vector<bool> (m, false));
        vector<vector<bool>> visted(n, vector<bool> (m, false));
        bool flag = false;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    dfs(grid, visted, i, j, n, m);
                    flag = true;
                    break;
                }
            }
            if (flag )
            break;
        }
        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    if (visted[i][j] == false)
                    return 0;
                }
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1  && timer[i][j] == -1)
                isArticulation(grid, i, j, -1, -1, n, m);
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (art[i][j])
                return 1;
            }
            // cout<<endl;
        }
        return 2;
    }
};