class Solution {
public:
  bool carPooling(vector<vector<int>> &trips, int capacity) {

    int n = 0;
    for (auto trip : trips) {
      n = max(n, trip[2]);
    }

    vector<int> dist(n + 1, 0);

    for (auto trip : trips) {
      int cnt = trip[0];
      int from = trip[1];
      int to = trip[2];

      dist[to] -= cnt;
      dist[from] += cnt;
    }
    if (dist[0] > capacity)
      return false;
    for (int i = 1; i <= n; i++) {
      dist[i] += dist[i - 1];
      if (dist[i] > capacity)
        return false;
    }
    return true;
  }
};
