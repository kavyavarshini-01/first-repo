#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

bool can(ll mid, vector<ll>&pre, ll c, ll d){
    ll n = pre.size();//rem = 1
    ll rem = d%(mid+1);//quo = 1
    ll quo = d/(mid+1);//n = 4
    ll a = quo*(pre[min(n,mid+1)-1]);
    ll b ;
    if(rem != 0)
        b =  pre[min(n,rem)-1];
    else 
        b = 0;
    return(a+b < c);
}

int bs(vector<ll>&pre, ll c, ll d){
    ll l=0,r=d;
    while(l<r){
        ll mid = l + (r - l)/2 ;
        if(can(mid, pre, c, d))
            r=mid;
        else
            l=mid+1;
    }
    return l-1;
}

void solve(){
    ll n,c,d;
    cin >> n >> c >> d;

    vector<ll>v;
    for(int i=0;i<n;i++){
        ll y;cin >> y;
        v.push_back(y);
    }
    sort(v.begin(),v.end(),greater<int>());
    vector<ll>pre(n);
    pre[0]=v[0];
    for(int i=1;i<n;i++){
        pre[i]=pre[i-1]+v[i];
    }

    if(d*v[0] < c) cout << "Impossible\n";
    else if(pre[min(n,d)-1] >= c) cout << "Infinity\n";
    else cout << bs(pre,c,d) << endl ;

}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}