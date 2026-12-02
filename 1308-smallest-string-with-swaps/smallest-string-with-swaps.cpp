class Solution {
public:
    void dfs(vector<vector<int>> &adj, int idx, vector<int> &id, vector<bool> &visted) {
        if (visted[idx])
        return;
        id.push_back(idx);
        visted[idx] = true;
        for (auto i:adj[idx]) {
            dfs(adj, i, id, visted);
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);
        for (auto i:pairs) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<bool> visted(n, false);
        vector<int> id;
        string temp;
        int ti;
        for (int i = 0; i < n; i++) {
            if (!visted[i]) {
                id.clear();
                temp = "";
                dfs(adj, i, id, visted);
                for (auto j:id) 
                {
                    temp.push_back(s[j]);
                
                }
                ti = 0;
                sort(id.begin(), id.end());
                sort(temp.begin(), temp.end());
                for (auto j:id) {
                    s[j] = temp[ti];
                    ti++;
                }
            }
        }
        return s;
    }
};