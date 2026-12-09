class Solution {
public:
  int shortestPath(int src, int dest, unordered_map<int, vector<int>> &adj,
                   int V) {
    vector<bool> visited(V, false);
    visited[src] = true;
    queue<int> q;
    int dist = 0;
    q.push(src);
    while (!q.empty()) {
      int sz = q.size();
      while (sz--) {
        int u = q.front();
        q.pop();

        if (u == dest)
          return dist;

        for (int v : adj[u]) {
          if (u == src && v == dest)
            continue;
          if (!visited[v]) {
            q.push(v);
            visited[v] = true;
          }
        }
      }
      dist++;
    }

    return INT_MAX;
  }
  int findShortestCycle(int n, vector<vector<int>> &edges) {
    unordered_map<int, vector<int>> adj;

    for (auto edge : edges) {
      int u = edge[0];
      int v = edge[1];

      adj[u].push_back(v);
      adj[v].push_back(u);
    }

    int ans = INT_MAX;

    for (auto edge : edges) {
      int src = edge[0];
      int dest = edge[1];

      int path = shortestPath(src, dest, adj, n);

      if (path != INT_MAX) {
        // cout << "src:" << src << '\n';
        // cout << "dest: " << dest << '\n';
        // cout << "dist: " << path+1 << '\n';
        ans = min(ans, path + 1);
      }
    }

    return (ans == INT_MAX) ? -1 : ans;
  }
};
