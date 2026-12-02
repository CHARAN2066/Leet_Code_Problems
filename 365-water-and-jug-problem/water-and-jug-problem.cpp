class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        queue<pair<int, int>> q;
        q.push({0, 0});
        map<pair<int, int>, bool> visted;
        int a, b, s, levels = 0;
        while (!q.empty()) {
            s = q.size();
            for (int i = 0; i < s; i++) {
                a = q.front().first;
                b = q.front().second;
                q.pop();
                if (a + b  == target) {
                    return true;
                }
                if (!visted[{0, b}]) {
                    q.push({0, b});
                    visted[{0, b}] = true;
                }
                if (!visted[{a, 0}]) {
                    q.push({a, 0});
                    visted[{a, 0}] = true;
                }
                if (!visted[{a, y}]) {
                    q.push({a, y});
                    visted[{a, y}] = true;
                }
                if (!visted[{x, b}]) {
                    q.push({x, b});
                    visted[{x, b}] = true;
                }
                if (a < (y - b)) {
                    if (!visted[{0, a + b}]) {
                        q.push({0, a + b});
                        visted[{0, a + b}] = true;
                    }
                }
                if (a > (y - b)) {
                    if (!visted[{(y - b - a), y}]) {
                        q.push({(y - b - a), y});
                        visted[{(y - b - a), y}] = true;
                    }
                }
                if (b < (x - a)) {
                    if (!visted[{a + b, 0}]) {
                        q.push({a + b, 0});
                        visted[{a + b, 0}] = true;
                    }
                }
                if (b > (x - a)) {
                    if (!visted[{x, (x - a - b)}]) {
                        q.push({(y - b - a), y});
                        visted[{x, (x - a - b)}] = true;
                    }
                }
                levels++;
            }
        }
        return false;
    }
};