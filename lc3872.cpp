class Solution {
public:
  int findDiff(int start, int end, int n) {
    if (n - 1 == 0)
      return 0;
    return (end - start) / (n - 1);
  }
  int longestArithmetic(vector<int> &nums) {
    int n = nums.size();
    vector<pair<int, int>> pref(n), suff(n);
    pref[0] = {0, 1};
    pref[1] = {0, 2};
    for (int i = 2; i < n; i++) {
      int diff = nums[i] - nums[i - 1];
      int start = nums[pref[i - 1].first];
      int end = nums[i - 1];
      // cout << "diff: " << findDiff(start,end,pref[i-1].second) << '\n';
      if (diff == findDiff(start, end, pref[i - 1].second)) {
        pref[i] = {pref[i - 1].first, pref[i - 1].second + 1};
      } else {
        pref[i] = {i - 1, 2};
      }
    }
    suff[n - 1] = {n - 1, 1};
    suff[n - 2] = {n - 1, 2};

    for (int i = n - 3; i >= 0; i--) {
      int diff = nums[i + 1] - nums[i];
      int end = nums[suff[i + 1].first];
      int start = nums[i + 1];
      if (diff == findDiff(start, end, suff[i + 1].second)) {
        suff[i] = {suff[i + 1].first, suff[i + 1].second + 1};
      } else {
        suff[i] = {i + 1, 2};
      }
    }

    int ans = max(pref[n - 2].second + 1, suff[1].second + 1);

    for (int i = 1; i < n - 1; i++) {
      int leftStart = nums[pref[i - 1].first];
      int left = pref[i - 1].second;
      int right = suff[i + 1].second;
      int rightEnd = nums[suff[i + 1].first];
      int rightStart = nums[i + 1];
      int leftEnd = nums[i - 1];
      int leftDiff = findDiff(leftStart, leftEnd, left);
      int rightDiff = findDiff(rightStart, rightEnd, right);
      int leftX = leftDiff + nums[i - 1];
      int rightX = nums[i + 1] - rightDiff;
      // for left
      int res = 0;
      if (nums[i + 1] - leftX == leftDiff) {
        if (leftDiff == rightDiff)
          res = left + right + 1;
        else
          res = left + 2;
      } else
        res = left + 1;
      // for right

      if (rightX - nums[i - 1] == rightDiff) {
        if (leftDiff == rightDiff)
          res = max(res, left + right + 1);
        else
          res = max(res, right + 2);
      } else
        res = max(res, right + 1);

      ans = max(ans, res);
    }

    return ans;

    return 0;
  }
};
