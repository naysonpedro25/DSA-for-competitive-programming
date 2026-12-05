#include <bits/stdc++.h>
using namespace std;
#define pi pair<int, int>
#define pb push_back
#define fir first
#define sec second

using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using vi = vector<int>;
using vll = vector<ll>;

struct Bit {
  vi bit;
  int n ;
  Bit(int n){
    bit.assign(n,0);
    this->n = n;
  }

  void upd(int i, int delta){
    for(; i <= n; i += i&i-i){

    }
  }
};
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n; cin >>n;
  return 0;
}
