class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        map<string, vector<pair<string, double>>> mp;
        int n = equations.size();
        for (int i = 0; i < n; i++) {
            mp[equations[i][0]].push_back({equations[i][1], values[i]});
            mp[equations[i][1]].push_back({equations[i][0], 1 / values[i]});
        }
        queue<pair<string, double>> q;
        map<string, bool> visted;
        vector<double> res;
        string temp;
        string a, b;
        double ans;
        bool flag = false;
        for (auto i:queries) {
            a = i[0];
            b = i[1];
            if (mp.find(a) == mp.end() || mp.find(b) == mp.end()) {
                res.push_back(-1);
                continue;
            }
            while (!q.empty()) {
                q.pop();
            }
            q.push({a, 1});
            visted.clear();
            flag = false;
            while (!q.empty()) {
                temp = q.front().first;
                ans = q.front().second;
                if (temp == b) {
                    flag = true;
                    res.push_back(ans);
                    break;
                }
                q.pop();
                for (auto j:mp[temp]) {
                    if (!visted[j.first]) {
                        visted[j.first] = true;
                        q.push({j.first, ans * j.second});
                    }
                }
            }
            if(!flag) {
                res.push_back(-1);
            }
        }
        return res;
        
    }
};