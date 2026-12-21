// https://leetcode.com/problems/count-of-smaller-numbers-after-self/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
class Solution {
public:
  vector<int> countSmaller(vector<int> &v) {
    int n = v.size();
    vector<int> tree(n + 1);

    auto upd = [&](int i, int x) {
      for (; i <= n; i += i & -i)
        tree[i] += x;
    };

    auto query = [&](int i) {
      long long sum = 0;
      for (; i > 0; i -= i & -i)
        sum += tree[i];
      return sum;
    };

    vector<int> a = v;

    sort(a.begin(), a.end());

    a.erase(unique(a.begin(), a.end()), a.end());

    for (int &i : v) {
      i = distance(a.begin(), lower_bound(a.begin(), a.end(), i)) + 1;
    }

    vector<int> res(n);

    for (int i = n - 1; i >= 0; i--) {
      res[i] = query(v[i] - 1);
      upd(v[i], 1);
    }

    return res;
  }
};