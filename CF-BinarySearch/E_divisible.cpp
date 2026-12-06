#include <bits/stdc++.h>//old
using namespace std;

#define ll long long int 

bool can(ll x, ll n, ll m){
    return((x-(x/n)) <= m);
}
                    
ll bs(ll n, ll m){                  
    ll l = 1;
    ll r = 2*m;
    while(l<r){
        ll mid = l + (r - l)/2 ;
        if(!can(mid, n, m))
            r=mid;
        else
            l=mid+1;
    }
    return l - 1;
}   

void solve(){
    ll n,m;
    cin >> n >> m;
    ll ans = bs(n,m);
    if(ans%n != 0)
        cout << ans << endl;
    else
        cout << ans-1 << endl;
}
                    
int main()
{
    ll t;cin >> t;
    while(t--){
        solve();
    }
}