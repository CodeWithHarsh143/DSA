class Solution {
public:
  typedef long long ll;
  int longestSubarray(vector<int> &nums) {
    int n = nums.size();
    if (n == 0 || n == 1)
      return n;
    vector<ll> pref(n), suf(n);
    pref[0] = 1;
    suf[n - 1] = 1;
    for (int i = 1; i < n; i++) {
      pref[i] = 1;
      if (nums[i] >= nums[i - 1])
        pref[i] += pref[i - 1];
    }

    for (int i = n - 2; i >= 0; i--) {
      suf[i] = 1;
      if (nums[i] <= nums[i + 1])
        suf[i] += suf[i + 1];
    }

    ll ans = max(suf[1] + 1, pref[n - 2] + 1);

    for (int i = 1; i < n - 1; i++) {
      ll left = pref[i - 1];
      ll right = suf[i + 1];
      ll res;
      if (nums[i - 1] <= nums[i + 1])
        res = left + right + 1;
      else {
        res = max(left + 1, right + 1);
      }

      ans = max(ans, res);
    }

    return (int)ans;
  }
};
