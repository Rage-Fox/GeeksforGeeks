class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        int n = adj.size();
        vector<vector<int>> ans(n);
        for (int u = 0; u < n; u++) {
            vector<bool> vis(n, false);
            stack<int> st;
            st.push(u);
            vis[u] = true;
            while (!st.empty()) {
                int node = st.top();
                st.pop();
                for (int v : adj[node]) {
                    if (!vis[v]) {
                        vis[v] = true;
                        ans[v].push_back(u);
                        st.push(v);
                    }
                }
            }
        }
        return ans;
    }
};