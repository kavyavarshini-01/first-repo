#include <bits/stdc++.h>
using namespace std;

#define ll long long int

bool can(ll n, ll k, ll m){

}

ll bs(ll n, ll k){
    ll l=0;
    ll r=1e9;
    while(l<r){
        ll mid = l + (r - l)/2;
        if(can(n,k,mid))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}

void solve(){
    ll n,k;
    cin >> n >> k;
    cout << bs(n,k) << endl;
}

int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}