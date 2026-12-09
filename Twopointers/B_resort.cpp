#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

ll can(ll n, ll k){
    if(n < k) return 0;
    return ((n-k+1)*(n-k+2))/2;
}

void solve(){
    ll n,k,q;
    cin >> n >> k >> q;

    vector<ll>v(n+1);
    for(ll i=0;i<n;i++) cin >> v[i];
    v[n]=q+1;
    ll j;
    ll len=0;
    ll sum = 0;
    for(ll i=0;i<=n;i++){
        j=i;
        j--;
        while(j<n && v[j] <= q){ len++, j++;}
        sum+=can(len,k);
        while(j<n && v[j] > q){ len = 0; j++;}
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