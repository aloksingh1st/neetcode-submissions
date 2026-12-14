class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<bool> visited(numCourses, false);
        vector<vector<int>> adj(numCourses);

        for(auto pre : prerequisites){
            indegree[pre[1]]++;

            adj[pre[0]].push_back(pre[1]);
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
            q.pop();

            for(auto neighbour : adj[node]){
                indegree[neighbour]--;
                if(indegree[neighbour] == 0){
                    q.push(neighbour);
                }
            }
        }


        for(int i =0 ;i < numCourses; i++){
            if(!visited[i]) return false;
        }



        return true;



    }
};
