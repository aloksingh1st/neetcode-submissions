class DSU {
    vector<int> rank;

    vector<int> parent;

   public:
    DSU(int n) {
        rank.resize(n + 1);
        parent.resize(n + 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (x == parent[x]) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void uniond(int u, int v) {
        int parent_u = parent[u];
        int parent_v = parent[v];

        if (rank[parent_u] >= rank[parent_v]) {
            parent[parent_v] = parent_u;
            rank[parent_v]++;
        }

        else {
            parent[parent_u] = parent_v;
            rank[parent_u]++;
        }
    }
};

class Solution {
   public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        DSU ds(n);

        for (auto edge : edges) {
            int u = edge[0];
            int v = edge[1];
            if (ds.find(u) == ds.find(v)) {
                return edge;
            }

            ds.uniond(u, v);
        }

        return {};
    }
};
