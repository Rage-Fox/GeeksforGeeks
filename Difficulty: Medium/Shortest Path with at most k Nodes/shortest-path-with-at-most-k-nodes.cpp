class Solution {
  public:
    int findCheapestCost(int V, vector<vector<int>>& edges, int src, int dst, int k) {
        // code here
        vector<int> dist(V, 1e9);
        dist[src] = 0;
        // At most k intermediate nodes = k+1 edges
        for (int i = 0; i <= k; i++) {
            vector<int> temp = dist;
            for (auto &e : edges) {
                int u = e[0], v = e[1], w = e[2];
                if (dist[u] != 1e9) {
                    temp[v] = min(temp[v], dist[u] + w);
                }
            }
            dist = temp;
        }
        return dist[dst] == 1e9 ? -1 : dist[dst];
    }
};