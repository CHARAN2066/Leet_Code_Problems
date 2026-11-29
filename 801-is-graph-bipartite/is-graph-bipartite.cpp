class Solution {
public:
    bool helper(vector<vector<int>> &graph, int node, int c, vector<int> &color, vector<bool> &visted) {
        if (visted[node])
        return false;
        visted[node] = true;
        color[node] = c;
        for (auto i:graph[node]) {
            if (color[i] == -1)
            {
                if (!helper(graph, i, 1 - c, color, visted))
                return false;
            }
            else if (color[i] == c)
            return false;
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> color(n, -1);
        vector<bool> visted(n, false);
        for (int i = 0; i < n; i++)
        {
            if (!visted[i])
            {
                if (!helper(graph, i, 0, color, visted))
                return false;
            }
        }
        return true;
    }
};