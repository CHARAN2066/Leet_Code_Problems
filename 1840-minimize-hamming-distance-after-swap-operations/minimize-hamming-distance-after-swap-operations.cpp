class Solution {
public:
    void helper(vector<vector<int>> &adj, vector<int> &source, int idx, vector<bool> &visted, vector<int> &id) {
        if (visted[idx])
        return;
        id.push_back(idx);
        for (auto i:adj[idx]) {
            visted[idx] = true;
            helper(adj, source, i, visted, id);
        }
        return;
    }
    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        unordered_map<int, int> mp;
        int n = source.size(), ans = 0;
        vector<vector<int>> adj(n);
        vector<int> id;
        for (auto i:allowedSwaps) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<bool> visted(n, false);
        for (int i = 0; i < n; i++) {
            if (!visted[i]) {
                mp.clear();
                id.clear();
                helper(adj, source, i, visted, id);
                for (auto j:id) {
                    // cout<<j<<" ";
                    mp[source[j]]++;
                }
                for (auto j:id) {
                    if (mp[target[j]] > 0) {
                        mp[target[j]]--;
                        continue;
                    }
                    else {
                        ans++;
                    }
                }
                // cout<<endl;
            }
        }
        // cout<<ans<<endl;
        // for (int i = 0; i < n; i++) {
        //     if (!visted[i]) {
        //         // cout<<i;
        //         if (source[i] != target[i])
        //         ans++;
        //     }
        // }
        return ans;
    }
};