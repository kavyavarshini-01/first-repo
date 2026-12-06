#include <bits/stdc++.h>
using namespace std;

#define ll long long int

bool check(ll mid,vector<ll>&v,ll n,ll k){
    if(mid == n+1) return true;
    vector<ll>c(n);
    for(int i=0;i<n;i++) c[i]=v[i]+mid*(i+1);
    sort(c.begin(),c.end());
    ll sum = 0;
    for(int i=0;i<mid;i++) sum+=c[i];

    return(sum > k);
}

int bs(vector<ll>&v,ll n, ll k){
    ll l=1,r=n+1;
    while(l<r){
        ll mid = l + (r-l)/2;
        if(check(mid,v,n,k))
            r=mid;
        else
            l=mid+1;
    }
    return l -1;
}
 
int main()
{
    ll n,k;
    cin >> n >> k;
    vector<ll>v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    ll ans = bs(v,n,k);

    vector<ll>c(n);
    for(int i=0;i<n;i++) c[i]=v[i]+ans*(i+1);
    sort(c.begin(),c.end());
    ll sum = 0;
    for(int i=0;i<ans;i++) sum+=c[i];

    cout << ans << " " << sum << endl;
}