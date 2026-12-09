class Solution {
public:
  int shortestPath(int src, int dest, vector<vector<vector<int>>> &adj, int V) {
    vector<int> best(V, INT_MAX);
    priority_queue<pair<int, int>, vector<pair<int, int>>,
                   greater<pair<int, int>>>
        q;
    q.push({0, src});
    best[src] = 0;
    while (!q.empty()) {
      auto [wt, u] = q.top();
      q.pop();
      if (u == dest)
        continue;
      if (wt > best[u])
        continue;

      for (auto edge : adj[u]) {
        int v = edge[0];
        int nwt = edge[1];
        if ((u == src && v == dest) || (v == src && u == dest))
          continue;
        if (wt + nwt < best[v]) {
          q.push({wt + nwt, v});
          best[v] = wt + nwt;
        }
      }
    }

    return best[dest];
  }
  int findMinCycle(vector<vector<vector<int>>> &adj) {
    // code here
    int ans = INT_MAX;
    int n = adj.size();
    for (int i = 0; i < n; i++) {
      for (auto edge : adj[i]) {
        int path = shortestPath(i, edge[0], adj, n);

        if (path != INT_MAX)
          ans = min(ans, path + edge[1]);
      }
    }

    return ans;
  }
};
