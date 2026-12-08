class Solution {
public:
  typedef long long ll;
  int minimumAverageDifference(vector<int> &nums) {
    int n = nums.size();
    vector<ll> pref(n);
    for (int i = 0; i < n; i++) {
      pref[i] = nums[i];

      if (i)
        pref[i] += pref[i - 1];
    }

    ll mn_value = INT_MAX;
    int mn_idx = -1;

    for (int i = 0; i < n; i++) {
      ll leftAvg = (pref[i]) / (i + 1);
      ll rightAvg = (n - i - 1 > 0) ? (pref[n - 1] - pref[i]) / (n - i - 1) : 0;
      ll diff = abs(leftAvg - rightAvg);

      if (mn_value > diff) {
        mn_value = diff;
        mn_idx = i;
      }
    }

    return mn_idx;
  }
};
