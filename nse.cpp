class Solution {
public:
  vector<int> nextSmallerEle(vector<int> &arr) {
    //  code here
    stack<int> st;
    int n = arr.size();
    vector<int> ans(n);
    for (int i = n - 1; i >= 0; i--) {
      while (!st.empty() && arr[i] <= arr[st.top()])
        st.pop();

      if (!st.empty())
        ans[i] = arr[st.top()];
      else
        ans[i] = -1;

      st.push(i);
    }

    return ans;
  }
};
