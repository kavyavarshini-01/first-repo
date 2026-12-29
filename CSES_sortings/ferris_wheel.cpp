#include <bits/stdc++.h>
using namespace std;

#define ll long long int
void solve() {
    ll n,x;
    cin >> n >> x;
    vector<ll>v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    sort(v.begin(),v.end());
    ll ans = 0;
    ll l=0,r=n-1;
    while(l<=r) {
        if(v[l]+v[r] <= x) {
            ans++;
            l++,r--;
        }
        else {
            ans++;
            r--;
        }
    }
    cout << ans << endl;
}

int main() {
    solve();
}