#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
//https://leetcode.com/problems/count-of-smaller-numbers-after-self/description/
class Solution {
  vector<int> res;

  void merge(vector<pii> &v, int ini, int end) {
    if (ini == end)
      return;
    int mid = (ini + end) / 2;
    merge(v, ini, mid);
    merge(v, mid + 1, end);

    int n = end - ini + 1;

    vector<pii> aux(n);
    int j = mid + 1;
    int k = 0;

    for (int i = ini; i <= mid; i++) {
      while (j <= end && v[j].first < v[i].first) {
        aux[k] = v[j];
        j++;
        k++;
      }
      res[v[i].second] += (j - (mid + 1));
      aux[k] = v[i];
      k++;
    }

    while (j <= end) {
      aux[k] = v[j];
      k++;
      j++;
    }

    for (int i = 0; i < n; i++) {
      v[i + ini] = aux[i];
    }
  }

public:
  vector<int> countSmaller(vector<int> &nums) {
    res.resize(nums.size());
    fill(res.begin(), res.end(), 0);
    vector<pii> p(nums.size());
    for (int i = 0; i < nums.size(); i++) {
      p[i].first = nums[i];
      p[i].second = i;
    }

    merge(p, 0, nums.size() - 1);
    return res;
  }
};
