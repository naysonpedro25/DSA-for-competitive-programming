#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
    int smallestDivisor(vector<int>& v, int t) {
        int n = v.size();
        auto div =  [](int a, int b){
            int r = a/b;
            if(a%b >0) r++;
            return r;
        };
        auto check = [&](int d){
            long long sum = 0;
            for(int i = 0; i < n; i++){
                sum += div(v[i], d);
            }
            return sum <= t;
        };

        int l = 1, r = 1e6 +5, mid, res =0;

        while(l <= r){
            mid = (l + r)/2;
            if(check(mid)){
                res = mid;
                r = mid - 1;
            }else l = mid +1;
        }

        return res;
    }
};