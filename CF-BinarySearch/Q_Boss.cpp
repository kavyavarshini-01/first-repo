#include <bits/stdc++.h>
using namespace std;

#define ll long long int

bool can(ll mid, ll n, ll h, vector<ll>&a, vector<ll>&c){
    unsigned sum = 0;
    for(int i=0;i<n;i++){
        sum+=((mid+(c[i]-1))/c[i])*a[i];
    }
    return(sum >= h);
}

ll bs(ll n, ll h, vector<ll>&a, vector<ll>&c){
    ll l=1,r=4e10;
    while(l<r){
        ll mid = l + (r - l)/2;
        if(can(mid,n,h,a,c))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}

void solve(){
    ll h,n;
    cin >> h >> n;

    vector<ll>a(n),c(n);
    ll k=0;
    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=0;i<n;i++) cin >> c[i];
    cout << bs(n,h,a,c) << endl;
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}