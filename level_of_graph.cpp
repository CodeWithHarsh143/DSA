class Solution {
public:
  int nodeLevel(vector<vector<int>> &adj, int x) {
    // code here
    int n = adj.size();
    vector<bool> visited(n, false);
    int level = 0;
    queue<int> q;
    q.push(0);
    visited[0] = true;
    while (!q.empty()) {
      int sz = q.size();
      while (sz--) {
        int u = q.front();
        q.pop();
        if (u == x)
          return level;
        for (int v : adj[u]) {
          if (!visited[v]) {
            visited[v] = true;
            q.push(v);
          }
        }
      }

      level++;
    }

    return -1;
  }
};
