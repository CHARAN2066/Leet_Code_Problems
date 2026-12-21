class Solution {
public:
    vector<vector<int>> ans;
    void helper(int i, int k, int n, vector<int> &curr) {
        if (i == n) {
            if (curr.size() == k)
            ans.push_back(curr);
            return;
        }
        helper(i + 1, k, n, curr);
        curr.push_back(i);
        helper(i + 1, k, n, curr);
        curr.pop_back();
        return;
    }
    int maximumRows(vector<vector<int>>& matrix, int k) {
        int n = matrix.size(), m = matrix[0].size();
        vector<int> curr;
        vector<int> rows(n, 0), temp(n, 0);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (matrix[i][j] == 1) {
                    rows[i]++;
                }
            }
        }
        for (int i = 0; i < n; i++) temp[i] = rows[i];
        int count = 0, res = 0;
        helper(0, k, m, curr);
        for (auto i:ans) {
            for (int i = 0; i < n; i++) rows[i] = temp[i];
            for (auto j:i)
            {
                for (int l = 0; l < n; l++) {
                    if (matrix[l][j] == 1)
                    rows[l]--;
                }
            }
            count = 0;
            for (int l = 0; l < n; l++) {
                if (rows[l] == 0)
                count++;
            }
            res = max(res, count);
        }
        return res;
    }
};