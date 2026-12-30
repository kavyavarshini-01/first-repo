#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
void solve() {
    int n;
    cin >> n;
    vector<pair<int,int>>v(n);
    for(int i=0;i<n;i++) {
        cin >> v[i].second;
        cin >> v[i].first;
    }
    sort(v.begin(),v.end());
    int ans = 1;
    int i=0,j=1;
    while(i<n && j<n) {
        if(v[i].first <= v[j].second) {
            ans++, i=j, j++;
        }
        else {
            j++;
        }
    }
    cout << ans << endl;  
}
 
int main() {
    solve();
}