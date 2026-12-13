class Solution {
   public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        queue<tuple<int, int, int>> q;

        int ans = 0;
        int freshCount = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j, 0});
                }

                if (grid[i][j] == 1) {
                    freshCount++;
                }
            }
        }

        while (!q.empty()) {
            auto [x, y, z] = q.front();
            q.pop();


            for(auto dir : directions){
                int newx = x+dir[0];
                int newy = y+dir[1];

                if(newx >= 0 && newx < n && newy >=0 && newy < m && grid[newx][newy] == 1){
                    freshCount--;
                    ans = z+1;
                    grid[newx][newy] = 2;
                    q.push({newx, newy, z+1});
                }
            }

        }


        if(freshCount > 0) return -1;


        return ans;
    }
};
