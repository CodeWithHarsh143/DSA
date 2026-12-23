class Solution {
public:
  typedef long long ll;
  long long appealSum(string s) {
    int n = s.size();
    if (n == 0)
      return 0;

    vector<int> last(26, -1);
    ll ans = 0;
    ll prev = 0;
    for (int i = 0; i < n; i++) {
      int idx = s[i] - 'a';
      if (last[idx] == -1) {
        prev = prev + (i + 1);
      } else
        prev = prev + (i - last[idx]);
      ans += prev;
      last[idx] = i;
    }
    return ans;
  }
};
