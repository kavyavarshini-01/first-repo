#include <bits/stdc++.h>
using namespace std;

#define ll long long int
void solve() {
    ll n;
    cin >> n;
    ll sum = 0;
    ll tsum = ((n)*(n+1))/2 ;
    for(ll i=1;i<n;i++) {
        ll a;
        cin >> a;
        sum+=a;
    }
    cout << tsum-sum << endl;
}

int main() {
    solve();
}