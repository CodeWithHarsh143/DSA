class Solution {
public:
  int n, m;
  int solve1(int r, int c, vector<vector<int>> &grid, vector<vector<int>> &dp) {
    if (!grid[r][c])
      return -1;
    if (r == n - 1 || c == 0 || c == m - 1)
      return 0;
    if (dp[r][c] != -1)
      return dp[r][c];
    int res = INT_MAX;
    if (r + 1 < n) {
      res = solve1(r + 1, c, grid, dp);
      if (c + 1 < m)
        res = min(res, solve1(r + 1, c + 1, grid, dp));
      if (c - 1 >= 0)
        res = min(res, solve1(r + 1, c - 1, grid, dp));
    }
    return dp[r][c] = (res == INT_MAX) ? 0 : res + 1;
  }
  int solve2(int r, int c, vector<vector<int>> &grid, vector<vector<int>> &dp) {
    if (!grid[r][c])
      return -1;
    if (r == 0 || c == 0 || c == m - 1)
      return 0;
    if (dp[r][c] != -1)
      return dp[r][c];
    int res = INT_MAX;
    if (r - 1 >= 0) {
      res = solve2(r - 1, c, grid, dp);
      if (c + 1 < m)
        res = min(res, solve2(r - 1, c + 1, grid, dp));
      if (c - 1 >= 0)
        res = min(res, solve2(r - 1, c - 1, grid, dp));
    }

    return dp[r][c] = (res == INT_MAX) ? 0 : res + 1;
  }
  int countPyramids(vector<vector<int>> &grid) {
    n = grid.size();
    m = grid[0].size();
    vector<vector<int>> dp1(n, vector<int>(m, -1));
    vector<vector<int>> dp2(n, vector<int>(m, -1));
    int ans = 0;
    for (int i = 0; i < n; i++) {
      for (int j = 1; j < m; j++) {
        if (grid[i][j]) {
          ans += (solve1(i, j, grid, dp1) + solve2(i, j, grid, dp2));
        }
      }
    }

    return ans;
  }
};
