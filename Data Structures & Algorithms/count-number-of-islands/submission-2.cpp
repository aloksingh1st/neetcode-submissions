class Solution {
public:

    void dfs(int i, int j, vector<vector<char>>& grid, vector<vector<bool>>& visited){

        int n = grid.size();
        int m = grid[0].size();
        visited[i][j] = true;


        if(i+1 <= n-1 && i+1 >= 0 && grid[i+1][j] == '1' && !visited[i+1][j]){
            dfs(i+1, j, grid, visited);
        }

         if(i-1 <= n-1 && i-1 >= 0 && grid[i-1][j] == '1' && !visited[i-1][j]){
            dfs(i-1, j, grid, visited);
        }

         if(j+1 <= m-1 && j+1 >= 0 && grid[i][j+1] == '1' && !visited[i][j+1] ){
            dfs(i, j+1, grid, visited);
        }

        if(j-1 <= m-1 && j-1 >= 0 && grid[i][j-1] == '1' && !visited[i][j-1] ){
           dfs(i, j-1, grid, visited);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        int ans = 0;

        for(int i =0; i<n; i++){
            for(int j = 0; j<m; j++){
               if(!visited[i][j] && grid[i][j] == '1'){
                    ans++;
                    dfs(i, j, grid, visited);
                }
            }
        }


        return ans;
    }
};
