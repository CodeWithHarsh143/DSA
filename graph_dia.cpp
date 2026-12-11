class Solution {
public:
  pair<int, int> dfs(int u, int parent, vector<vector<int>> &adj) {
    int mx_dist = 0;
    int far_node = u;

    for (int v : adj[u]) {
      if (parent == v)
        continue;

      auto [dist, node] = dfs(v, u, adj);

      if (dist + 1 > mx_dist) {
        mx_dist = dist + 1 mx_dist = dist + 1;

        ;
        far_node = node;
      }
    }

    return {mx_dist, far_node};
  }
  int diameter(vector<vector<int>> &adj) {
    // Code here

    auto [dist, A] = dfs(0, -1, adj);

    auto [distance, node] = dfs(A, -1, adj);

    return distance;
  }
};
