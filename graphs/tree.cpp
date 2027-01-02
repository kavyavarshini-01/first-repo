#include <bits/stdc++.h>
using namespace std;

    vector<vector<int>>v(100000);
    vector<int>visited(100000);

void dfs (int node) {
    visited[node]=1;
    for(auto nei:v[node]) {
        if(visited[nei] == 0) {
            dfs(nei);
        }
    }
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
    int count = 0;
    for(int i=0;i<n;i++) {
        if(visited[i] == 0) {
            count++;
            dfs(i);
        }
    }
    if(n == m+1 && count == 1) cout << "Tree is present\n";
    else cout << "Tree is'nt present\n";
}