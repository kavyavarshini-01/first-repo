#include <bits/stdc++.h>
using namespace std;

#define ll long long int 
bool can(ll n, ll h, ll mid, vector<ll>&v){
    ll s = mid;
    for(ll i=0;i<n-1;i++){
        s += min(mid,abs(v[i+1]-v[i]));
        if(s >= h) return true;
    }
    return (s >= h);
}               
ll bs(ll n, ll h, vector<ll>&v){                  
    ll l=0;
    ll r=h;
    while(l<r){
        ll mid = l + (r - l)/2 ;
        if(can(n,h,mid,v))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}                    
void solve(){
    ll n,k;
    cin >> n >> k;
    vector<ll>v(n);
    for(ll i=0;i<n;i++) cin >> v[i];
    cout << bs(n,k,v) << endl;
}
int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}