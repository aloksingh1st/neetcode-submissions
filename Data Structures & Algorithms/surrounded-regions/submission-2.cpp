class Solution {
   public:
    vector<vector<int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

    void dfs(int i, int j, vector<vector<char>>& board, vector<vector<bool>>& visited) {
        visited[i][j] = true;
        int n = board.size();
        int m = board[0].size();

        for (auto dir : directions) {
            int newi = i + dir[0];
            int newj = j + dir[1];

            if (newi >= 0 && newi < n && newj < m && newj >= 0 && board[newi][newj] == 'O' && !visited[newi][newj]) {
                dfs(newi, newj, board, visited);
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for (int i = 0; i < n; i++) {
            if (board[i][0] == 'O') {
                dfs(i, 0, board, visited);
            }

            if (board[i][m - 1] == 'O') {
                dfs(i, m - 1, board, visited);
            }
        }

        for (int i = 0; i < m; i++) {
            if (board[0][i] == 'O') {
                dfs(0, i, board, visited);
            }

            if (board[n - 1][i] == 'O') {
                dfs(n - 1, i, board, visited);
            }
        }


        for(int i = 0; i< n; i++){
            for(int j =0; j<m; j++){
                if(board[i][j] == 'O' && !visited[i][j]){
                    board[i][j] = 'X';
                }
            }
        }
    }
};
