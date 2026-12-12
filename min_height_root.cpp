class Solution {
public:
  vector<int> minHeightRoot(vector<vector<int>> &adj) {
    // Code here
    int V = adj.size();
    if (V == 1)
      return {0};
    vector<int> indegree(V, 0);
    queue<int> q;
    for (int i = 0; i < V; i++) {
      indegree[i] = adj[i].size();

      if (indegree[i] == 1)
        q.push(i);
    }

    int remanining = V;

    while (remanining > 2) {
      int sz = q.size();

      remanining -= sz;

      while (sz--) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
          indegree[v]--;

          if (indegree[v] == 1)
            q.push(v);
        }
      }
    }

    vector<int> ans;

    while (!q.empty()) {
      ans.push_back(q.front());
      q.pop();
    }

    return ans;
  }
};
