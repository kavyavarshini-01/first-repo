#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

ll can(ll n, ll k){
    return ((n-k+1)*(n-k+2))/2;
}

void solve(){
    ll n,k,q;
    cin >> n >> k >> q;

    vector<ll>v(n);
    for(ll i=0;i<n;i++) cin >> v[i];
    
    ll j;
    ll sum = 0;
    for(ll i=0;i<n;i++){
        j=i;
        while(j<n && v[j] <= q) j++;
        sum+=can(j-i+1,k);
        while(j<n && v[j] > q) j++;
        i=j;
    }
    cout << sum << endl;
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}