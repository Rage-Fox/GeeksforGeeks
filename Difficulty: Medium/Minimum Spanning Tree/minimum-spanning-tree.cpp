class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int V = adj.size();
        vector<bool> visited(V, false);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, 0});
        int sum = 0;
        while (!pq.empty()) {
            int wt = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            if (visited[node])
                continue;
            visited[node] = true;
            sum += wt;
            for (auto &edge : adj[node]) {
                int adjNode = edge[0];
                int edgeWt = edge[1];
                if (!visited[adjNode]) {
                    pq.push({edgeWt, adjNode});
                }
            }
        }
        return sum;
    }
};