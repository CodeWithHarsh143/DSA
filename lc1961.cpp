lass Solution{public : bool isPrefixString(string s, vector<string> &words){
    string temp = "";
for (auto str : words) {
  temp += str;
  if (temp.size() > s.size())
    return false;
  for (int i = 0; i < min(temp.size(), s.size()); i++) {
    if (temp[i] != s[i])
      return false;
  }

  if (temp.size() == s.size())
    return true;
}

return false;
}
}
;
