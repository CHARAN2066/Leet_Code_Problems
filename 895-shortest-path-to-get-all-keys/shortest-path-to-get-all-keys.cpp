class Solution {
public:
    int shortestPathAllKeys(vector<string>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<vector<bool>>> visted(n, vector<vector<bool>> (m, vector<bool> (64, false)));
        int count = 0;
        queue<pair<pair<int, int>, int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] >= 'a' && grid[i][j] <= 'z')
                count++;
                if (grid[i][j] == '@')
                q.push({{i, j}, 0});
            }
        }
        // cout<<c<<endl;
        // q.push({{0, 0}, 0});
        int s, a, b;
        int t, c, l, temp;
        int levels = 0;
        while (!q.empty()) {
            s = q.size();
            for (int i = 0; i < s; i++) {
                a = q.front().first.first;
                b = q.front().first.second;
                c = q.front().second;
                q.pop();
                if (grid[a][b] == '#')
                continue;
                if (grid[a][b] >= 'A' && grid[a][b] <= 'Z') {
                    if((c >> (grid[a][b] - 'A')) % 2 == 0)
                    continue;
                }
                if (grid[a][b] >= 'a' && grid[a][b] <= 'z')
                {
                    l = pow(2, (grid[a][b] - 'a'));
                    c = c | l;
                }
                temp = c;
                t = 0;
                while (temp > 0) {
                    l = temp % 2;
                    if (l == 1)
                    t++;
                    temp = temp / 2;
                }
                if (t == count)
                return levels;
                if (a + 1 < n && !visted[a + 1][b][c])
                {
                    visted[a + 1][b][c] = true;
                    q.push({{a + 1, b}, c});
                }
                if (b + 1 < m && !visted[a][b + 1][c])
                {
                    visted[a][b + 1][c] = true;
                    q.push({{a, b + 1}, c});
                }
                if (a - 1 >= 0 && !visted[a - 1][b][c])
                {
                    visted[a - 1][b][c] = true;
                    q.push({{a - 1, b}, c});
                }
                if (b - 1 >= 0 && !visted[a][b - 1][c])
                {
                    visted[a][b - 1][c] = true;
                    q.push({{a, b - 1}, c});
                }
            }
            levels++;
            // cout<<endl;
        }
        return -1;
    }
};