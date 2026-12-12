#include <vector>
class Solution {
public:
  int shipWithinDays(std::pmr::vector<int> &w, int days) {
    int n = w.size();

    auto check = [&](int c) {
      long long sum = 0;
      int md = 1;

      for (int i = 0; i < n; i++) {
        if (w[i] > c)
          return false;
        if (sum + w[i] <= c) {
          sum += w[i];
        } else {
          sum = w[i];
          md++;
        }
      }
      return days >= md;
    };

    int i = 1, j = 5 * 1e7 + 5, mid, res = 0;
    while (i <= j) {
      mid = (i + j) / 2;
      if (check(mid)) {
        res = mid;
        j = mid - 1;
      } else
        i = mid + 1;
    }
    return res;
  }
};

// https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/