class Solution {
public:
    int helper(vector<vector<int>> &grid, int i, int j, int n, int m, int id, vector<vector<int>> &island_size) {
        if (i == n || j == m || i < 0 || j < 0)
        return 0;
        if (grid[i][j] == 0 || island_size[i][j] != -1)
        return 0;
        island_size[i][j] = id;
        int a = helper(grid, i + 1, j, n, m, id, island_size);
        int b = helper(grid, i, j + 1, n, m, id, island_size);
        int c = helper(grid, i - 1, j, n, m, id, island_size);
        int d = helper(grid, i, j - 1, n, m, id, island_size);
        return 1 + a + b + c + d;
    }
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size(), id = 100;
        map<int, int> mp;
        vector<vector<int>> island_size(n, vector<int> (m, -1));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && island_size[i][j] == -1)
                {
                    mp[id] = helper(grid, i, j, n, m, id, island_size);
                    id++;
                }
            }
        }
        // for (auto i:island_size) {
        //     for (auto j:i)
        //     cout<<j<<" ";
        //     cout<<endl;
        // }
        int ans = 0, t;
        for (auto i:mp) {
            ans = max(ans, i.second);
        }
        set<int> st;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                t = 0;
                if (grid[i][j] == 0) {
                    st.clear();
                    t = 1;
                    if (i != n - 1 && grid[i + 1][j] == 1)
                    st.insert(island_size[i + 1][j]);
                    if (j != m - 1 && grid[i][j + 1] == 1)
                    st.insert(island_size[i][j + 1]);
                    if (i != 0 && grid[i - 1][j] == 1)
                    st.insert(island_size[i - 1][j]);
                    if (j != 0 && grid[i][j - 1] == 1)
                    st.insert(island_size[i][j - 1]);
                    for (auto k:st) {
                        t += mp[k];
                    }
                    ans = max(ans, t);
                }
            }
        }
        return ans;
    }
};