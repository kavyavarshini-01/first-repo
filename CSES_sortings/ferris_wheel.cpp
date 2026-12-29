#include <bits/stdc++.h>
using namespace std;

#define ll long long int
void solve() {
    ll n,x;
    cin >> n >> x;
    vector<ll>v(n);
    map<ll,ll>m;
    for(ll i=0;i<n;i++) {
        cin >> v[i];
        m[v[i]]++;
    }
    
    ll ans = 0;
    for(ll i=0;i<n;i++) {
        ll k = x-v[i];
        if(m[k] > 0 && m[v[i]] > 0) {
            ans++;
            m[v[i]]--;
            m[k]--;
        }
    }
    cout << (n-(ans*2))+ans << endl;
    
}

int main() {
    solve();
}