#include <bits/stdc++.h>
using namespace std;

    vector<vector<int>>v(100000);
    vector<int>visited(100000);

void dfs (int node) {
    cout << node << "\n" ;
    visited[node]=1;
    for(auto nei:v[node]) {
        if(visited[nei] == 0) {
            dfs(nei);
        }
    }
    cout << node << "\n" ;
}

int main() {
    int n,m;
    cin >> n >> m;
    for(int i=0;i<m;i++) {
        int a,b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    dfs(0);
}