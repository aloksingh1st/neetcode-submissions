class Solution {
   public:
    vector<vector<int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<tuple<int, int, int>> q;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j, 0});
                }
            }
        }

        while (!q.empty()) {
            auto [x, y, z] = q.front();
            q.pop();

            for (auto dir : directions) {
                int newx = x + dir[0];
                int newy = y + dir[1];

                if (newx >= 0 && newx < n && newy >= 0 && newy < m && grid[newx][newy] == INT_MAX) {
                    grid[newx][newy] = min(grid[newx][newy], z+1);

                    q.push({newx, newy, z+1});
                }
            }
        }

    }
};
