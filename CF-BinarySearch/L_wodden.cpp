#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

bool check(ll m,vector<ll>&v){
    ll p = v[0];
    ll ans = 1;
    for(int i=1;i<v.size();i++){
        if(v[i]-p > 2*m){
            ans++;
            p=v[i];
        }
    }
    return (ans <= 3);
}

ll bs(vector<ll>&v){
    ll l=0,r=1e9;
    while(l<r){
        ll mid = (l + ((r-l)/2)) ;
        if(check(mid,v))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}

void solve(){
    ll n;
    cin >> n;

    vector<ll>v(n);
    for(int i=0;i<n;i++) cin >> v[i];

    sort(v.begin(),v.end());
    ll ans = bs(v);
    cout << ans << endl;
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}