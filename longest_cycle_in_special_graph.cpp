class Solution {
public:
  int ans;
  vector<int> count;
  void dfs(int u, vector<vector<int>> &adj, vector<int> &visit,
           vector<int> &inDFS) {
    visit[u] = 1;
    inDFS[u] = 1;

    for (int v : adj[u]) {

      if (!visit[v]) {
        count[v] = count[u] + 1;
        dfs(v, adj, visit, inDFS);
      } else if (inDFS[v]) {
        ans = max(ans, count[u] - count[v] + 1);
      }
    }
    inDFS[u] = 0;
  }
  int longestCycle(vector<vector<int>> &adj) {
    // code here
    int n = adj.size();
    vector<int> visit(n, 0), inDFS(n, 0);
    count.assign(n, 1);
    ans = -1;
    for (int i = 0; i < n; i++) {
      if (!visit[i]) {
        dfs(i, adj, visit, inDFS);
      }
    }

    return ans;
  }
};
