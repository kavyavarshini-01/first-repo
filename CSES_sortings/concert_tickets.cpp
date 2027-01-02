#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
void solve() {
    int n,m;
    cin >> n >> m;
    vector<int>a(n),b(m);
    multiset<int,greater<int>>v;

    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=0;i<m;i++) cin >> b[i];

    for(int i=0;i<n;i++) v.insert(a[i]);
    
    for(int i=0;i<m;i++) {
        auto it = v.lower_bound(b[i]);
        if(it != v.end()) {
            cout << *it << endl;
            v.erase(it);
        }
        else {
            cout << -1 << endl;
        }
    }
}
 
int main() {
    solve();
}