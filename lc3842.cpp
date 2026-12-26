class Solution {
public:
  vector<int> toggleLightBulbs(vector<int> &bulbs) {
    vector<int> on(101, 0);
    for (int bulb : bulbs) {
      on[bulb] = 1 - on[bulb];
    }
    vector<int> ans;
    for (int i = 0; i <= 100; i++) {
      if (on[i])
        ans.push_back(i);
    }

    return ans;
  }
};
