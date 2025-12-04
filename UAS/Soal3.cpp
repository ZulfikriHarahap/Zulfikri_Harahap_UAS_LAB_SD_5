#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if(!(cin>>n)) return 0;
    vector<int> p(n+1);
    for(int i=1;i<=n;i++) cin>>p[i]; // p[i] in [-1,1..n]
    vector<int> depth(n+1,0);
    function<int(int)> getDepth = [&](int u)->int{
        if(depth[u]) return depth[u];
        if(p[u]==-1) return depth[u]=1;
        return depth[u] = 1 + getDepth(p[u]);
    };
}

