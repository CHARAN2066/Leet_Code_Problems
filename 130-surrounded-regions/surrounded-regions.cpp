class Solution {
public:
    void helper(int i, int j, int n, int m, vector<vector<char>> &board) {
        if (i < 0 || j < 0 || i == n || j == m)
        return ;
        if (board[i][j] == 'X' || board[i][j] == '#')
        return ;
        board[i][j] = '#';
        helper(i + 1, j, n, m, board);
        helper(i - 1, j, n, m, board);
        helper(i, j + 1, n, m, board);
        helper(i, j - 1, n, m, board);
        return;
    }
    void solve(vector<vector<char>>& board) {
        int n = board.size(), m = board[0].size();
        for (int i = 0; i < n; i++) {
            if (board[i][0] == 'O')
            helper(i, 0, n, m, board);
            if (board[i][m - 1] == 'O')
            helper(i, m - 1, n, m, board);
        }
        for (int i = 0; i < m; i++) {
            if (board[0][i] == 'O')
            helper(0, i, n, m, board);
            if (board[n - 1][i] == 'O')
            helper(n - 1, i, n, m, board);
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == '#')
                board[i][j] = 'O';
                else 
                board[i][j] = 'X';
            }
        }
    }
};