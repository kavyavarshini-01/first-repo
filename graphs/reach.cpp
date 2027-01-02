#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
vector<vector<int>>g(100000);
vector<int>visited(100000);

void dfs (int node) {
    visited[node]=1;
    for(auto nei:g[node]) {
        if(visited[nei] == 0) {
            dfs(nei);
        }
    }
}

void solve() {
    int n,m;
    cin >> n >> m;
    for(int i=0;i<m;i++){
        int a,b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    int v,w;
    cin >> v >> w;
    dfs(v);
    if(visited[w]) cout << v << " Can reach " << w << "\n";
    else cout << v << " Can't reach" << w << "\n" ;
}
 
int main() {
    solve();
}