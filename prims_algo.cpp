class Solution {
public:
  int primMST(vector<vector<vector<int>>> &adj) {
    // code here
    priority_queue<pair<int, int>, vector<pair<int, int>>,
                   greater<pair<int, int>>>
        q;
    int n = adj.size();
    vector<bool> visited(n, false);
    int vertex = 0;
    int sm = 0;
    q.push({0, 0});
    while (!q.empty()) {
      auto [wt, ver] = q.top();
      q.pop();
      if (visited[ver])
        continue;
      sm += wt;
      vertex++;
      visited[ver] = true;
      if (vertex == n)
        break;

      for (auto v : adj[ver]) {
        int nver = v[0];
        int nwt = v[1];
        if (!visited[nver]) {
          q.push({nwt, nver});
        }
      }
    }

    return sm;
  }
};
