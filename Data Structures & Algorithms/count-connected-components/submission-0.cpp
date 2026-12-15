class Solution {
public:

    void dfs(int i, vector<vector<int>>& adj, vector<bool>& visted){
        visted[i] = true;

        for(auto neigh : adj[i]){
            if(!visted[neigh]){
                dfs(neigh, adj, visted);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n);
        vector<bool> visted(n, false);


        for(auto edge : edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }


        int ans = 0;
        for(int i = 0; i< n; i++){
            if(!visted[i]){
                ans++;
                dfs(i, adj, visted);
            }
        }        


        return ans;
    }
};
