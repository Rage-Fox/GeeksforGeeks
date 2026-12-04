class Solution {
  public:
    bool dfs(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int>& pathVis) {
        vis[node] = 1;
        pathVis[node] = 1;
        for (int neighbor : adj[node]) {
            // If neighbor is not visited
            if (!vis[neighbor]) {
                if (dfs(neighbor, adj, vis, pathVis))
                    return true;
            }
            // If neighbor is already in current DFS path
            else if (pathVis[neighbor]) {
                return true;
            }
        }
        pathVis[node] = 0;
        return false;
    }
    bool isCyclic(vector<vector<int>>& adj) {
        // code here
        int V = adj.size();
        vector<int> vis(V, 0);
        vector<int> pathVis(V, 0);
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                if (dfs(i, adj, vis, pathVis))
                    return true;
            }
        }
        return false;
    }
};