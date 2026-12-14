class Solution {
public:


    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
          vector<int> indegree(numCourses, 0);
        vector<bool> visited(numCourses, false);
        vector<int> ans;
        vector<vector<int>> adj(numCourses);

        for(auto pre : prerequisites){
            indegree[pre[0]]++;

            adj[pre[1]].push_back(pre[0]);
        }

        queue<int> q;

        for(int i =0; i <numCourses; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }


        while(!q.empty()){
            int node = q.front();
            visited[node] = true;
            ans.push_back(node);
            q.pop();

            for(auto neighbour : adj[node]){
                indegree[neighbour]--;
                if(indegree[neighbour] == 0){
                    q.push(neighbour);
                }
            }
        }


        for(int i =0 ;i < numCourses; i++){
            if(!visited[i]) return {};
        }



        return ans;


    }
};
