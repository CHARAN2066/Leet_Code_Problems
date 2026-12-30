class Solution {
public:
    int maximumSafenessFactor(vector<vector<int>>& grid) {
        int u, a, b, n = grid.size(), d, level = 1, s;
        vector<vector<int>> safe(n, vector<int> (n, -1));
        vector<vector<int>> dis(n, vector<int> (n));
        dis[0][0] = safe[0][0];
        queue<pair<int, int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    q.push({i, j});
                    safe[i][j] = 0;
                }
            }
        }
        while (!q.empty()) {
            s = q.size();
            for (int l = 0; l < s; l++) {
                a = q.front().first;
                b = q.front().second;
                q.pop();
                
                if (a + 1 < n && safe[a + 1][b] == -1) {
                    safe[a + 1][b] = level;
                    q.push({a + 1, b});
                }
                if (b + 1 < n && safe[a][b + 1] == -1) {
                    safe[a][b + 1] = level;
                    q.push({a, b + 1});
                }
                if (a - 1 >= 0 && safe[a - 1][b] == -1) {
                    safe[a - 1][b] = level;
                    q.push({a - 1, b});
                }
                if (b - 1 >= 0 && safe[a][b - 1] == -1) {
                    safe[a][b - 1] = level;
                    q.push({a, b - 1});
                }
            }
            level++;
        }
        priority_queue<pair<int, pair<int, int>>> pq;
        pq.push({safe[0][0], {0, 0}});
        while (!pq.empty()) {
            d = pq.top().first;
            a = pq.top().second.first;
            b = pq.top().second.second;
            pq.pop();
            for (int i = -1; i <= 1; i++) {
                if (i + a < n && i + a >= 0 && dis[i + a][b] < min(d , safe[i + a][b])) {
                    dis[i + a][b] = min(d , safe[i + a][b]);
                    pq.push({dis[i + a][b], {i + a, b}});
                }
                if (b + i < n && b + i >= 0 && dis[a][b + i] < min(d , safe[a][b + i])) {
                    dis[a][b + i] = min(d , safe[a][b + i]);
                    pq.push({dis[a][b + i], {a, b + i}});
                }
            }
        }
        return dis[n - 1][n - 1];
    }
};