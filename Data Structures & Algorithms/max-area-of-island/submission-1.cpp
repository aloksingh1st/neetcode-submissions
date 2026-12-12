class Solution {
public:

    int dfs(int i, int j, int n, int m, vector<vector<int>>& grid, vector<vector<bool>>& visited){
        visited[i][j] = true;


        int area = 1;

        if(i+1 >= 0 && i+1 <= n-1 && grid[i+1][j] == 1 && !visited[i+1][j]){
            area += dfs(i+1, j, n, m , grid, visited);
        }

        if(i-1 >= 0 && i-1 <= n-1 && grid[i-1][j] == 1 && !visited[i-1][j]){
           area +=  dfs(i-1, j, n, m , grid, visited);
        }

        if(j+1 >= 0 && j+1 <= m-1 && grid[i][j+1] == 1 && !visited[i][j+1]){
           area +=  dfs(i, j+1, n, m , grid, visited);
        }

        if(j-1 >= 0 && j-1 <= m-1 && grid[i][j-1] == 1 && !visited[i][j-1]){
           area +=  dfs(i, j-1, n, m , grid, visited);
        }

        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        int ans = 0;

        for(int i =0; i<n; i++){
            for(int j=0; j<m; j++){
                 if(grid[i][j] == 1 && !visited[i][j]){
                   int temp = 0;
                   temp += dfs(i, j, n, m, grid, visited);
                   ans = max(ans, temp);
                }
            }
        }


        return ans;
    }
};
