// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#include <vector>
using namespace std;
const int MAXN = 1e5 +10;
//https://atcoder.jp/contests/abc485/tasks/abc485_c

int main() {
	
    int n;cin >> n;
    vector<int> v(n), res(n, -1);
    for(int &i : v) cin >> i;

    stack<int> st;

    for(int i = 0; i < n; i++){
        while(!st.empty() && v[st.top()] == v[i]){
            st.pop();
        }

        if(!st.empty()){
            res[i] = i - st.top();
        }
        st.push(i);
    }
    
    while(!st.empty()) st.pop();

    for(int i = n -1; i >= 0; i--){
        while(!st.empty() && v[st.top()] == v[i]){
            st.pop();
        }

        if(!st.empty()){
            if(res[i] == -1) res[i] = st.top() - i;
            else res[i] = min(st.top() - i, res[i]); 
        }
        st.push(i);
    }

    for(int i: res) cout << i << " ";
    
     
}
