class Solution {
public:
    void helper(vector<vector<int>> &image, int i, int j, int n, int m, vector<vector<bool>> &visted) {
        // if (i < 0 || j < 0 || i >= n || j >= m) 
        // return;
        if (visted[i][j])
        return;
        visted[i][j] = true;
        for (int a = -1; a <= 1; a++) {
            if (a == 0)
            continue;
            if (i + a >= 0  && i + a < n && image[i][j] == image[i + a][j]) {
                helper(image, i + a, j, n, m, visted);
            }
            if (j + a >= 0 && j + a < m && image[i][j] == image[i][j + a]) {
                helper(image, i, j + a, n, m, visted);
            }
        }
        return;
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size(), m = image[0].size();
        vector<vector<bool>> visted(n, vector<bool>(m, false));
        helper(image, sr, sc, n, m, visted);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (visted[i][j]) {
                    image[i][j] = color;
                }
            }
        }
        return image;
    }
};