class Solution {
public:
  typedef long long ll;
  int maximumRobots(vector<int> &chargeTimes, vector<int> &runningCosts,
                    long long budget) {
    deque<ll> q;
    ll sm = 0;
    int l = 0;
    ll ans = 0;
    for (int r = 0; r < chargeTimes.size(); r++) {
      sm += runningCosts[r];
      while (!q.empty() && q.front() < l)
        q.pop_front();
      while (!q.empty() && chargeTimes[q.back()] < chargeTimes[r])
        q.pop_back();
      q.push_back(r);
      while (!q.empty() &&
             1LL * chargeTimes[q.front()] + (1LL * (r - l + 1) * sm) > budget) {
        sm -= runningCosts[l++];
        while (!q.empty() && q.front() < l)
          q.pop_front();
      }
      ans = max(ans, 1LL * (r - l + 1));
    }

    return ans;
  }
};
