class Solution {
public:
  bool matchReplacement(string s, string sub, vector<vector<char>> &mappings) {
    int n = sub.size();
    unordered_map<char, vector<char>> mp;
    for (auto mapping : mappings) {
      mp[mapping[0]].push_back(mapping[1]);
    }
    for (int i = 0; i <= s.size() - n; i++) {
      bool isSub = true;

      for (int j = 0; j < n; j++) {

        if (s[i + j] != sub[j]) {
          bool find = false;
          for (char ch : mp[sub[j]]) {
            if (s[i + j] == ch) {
              find = true;
              break;
            }
          }

          if (!find) {
            isSub = false;
            break;
          }
        }
      }

      if (isSub)
        return true;
    }
    return false;
  }
};
