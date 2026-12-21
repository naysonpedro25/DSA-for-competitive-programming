// https://atcoder.jp/contests/abc487/tasks/abc487_a
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  float a, b;
   cin>> a >> b;

   if(a * 2.54 > b) cout << 'A';
   else cout << 'B';
  return 0;
}
