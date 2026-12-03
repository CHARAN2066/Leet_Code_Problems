class Solution {
public:
    double bfs(map<string, vector<pair<string, double>>> &adj, string source, string dest) {
        queue<pair<string, double>> q;
        map<string, bool> visted;
        q.push({source, 1});
        string temp;
        double t;
        while (!q.empty()) {
            temp = q.front().first;
            t = q.front().second;
            if (temp == dest)
            return t;
            q.pop();
            for (auto i:adj[temp]) {
                if (!visted[i.first]) {
                    visted[i.first] = true;
                    q.push({i.first, t * i.second});
                }
            }
        }
        return -1;
    }
    double bfs2(map<string, vector<pair<string, double>>> &adj2, string source, string dest) {
        queue<pair<string, double>> q;
        map<string, bool> visted;
        q.push({source, 1});
        string temp;
        double t;
        while (!q.empty()) {
            temp = q.front().first;
            t = q.front().second;
            if (temp == dest)
            return t;
            q.pop();
            for (auto i:adj2[temp]) {
                if (!visted[i.first]) {
                    visted[i.first] = true;
                    q.push({i.first, t * i.second});
                }
            }
        }
        return -1;
    }
    double maxAmount(string initialCurrency, vector<vector<string>>& pairs1, vector<double>& rates1, vector<vector<string>>& pairs2, vector<double>& rates2) {
        map<string, vector<pair<string, double>>> adj;
        int n1 = pairs1.size();
        for (int i = 0; i < n1; i++) {
            adj[pairs1[i][0]].push_back({pairs1[i][1], rates1[i]});
            adj[pairs1[i][1]].push_back({pairs1[i][0], 1 / rates1[i]});
        }
        // cout<<bfs(adj, "EUR", "USD");
        map<string, vector<pair<string, double>>> adj2;
        int n2 = pairs2.size();
        for (int i = 0; i < n2; i++) {
            adj2[pairs2[i][0]].push_back({pairs2[i][1], rates2[i]});
            adj2[pairs2[i][1]].push_back({pairs2[i][0], 1 / rates2[i]});
        }
        // cout<<bfs2(adj2, "JPY", "CHF");
        vector<string> curr;
        map<string, bool> mp;
        for (auto i:pairs1) {
            if (mp[i[0]] == 0)
            curr.push_back(i[0]);
            if (mp[i[1]] == 0)
            curr.push_back(i[1]);
            mp[i[0]] = true;
            mp[i[1]]= true;
        }
        double ans = 0, temp;
        // cout<<bfs(adj, "EUR", "JPY")<<endl;
        // cout<<bfs2(adj2, "JPY", "EUR")<<endl;
        for (int i = 0; i < curr.size(); i++) {
            // cout<<curr[i]<<" ";
            if ((bfs(adj, initialCurrency, curr[i]) == -1) || (bfs2(adj2, curr[i], initialCurrency) == -1)) {
                continue;
            }
            temp = bfs(adj, initialCurrency, curr[i]) * bfs2(adj2, curr[i], initialCurrency);
            // cout<<temp<<endl;
            ans = max(ans, temp);
        }
        return ans;
    }
};