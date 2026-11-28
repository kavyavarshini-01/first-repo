#include <bits/stdc++.h>
using namespace std;

#define ll long long int

int main()
{
    ll t;cin >> t;
    while(t--){
        ll n,q;cin >> n >> q;

        vector<ll>v;
        for(int i=0;i<n;i++){
            ll h;cin >> h;
            v.push_back(h);
        }

        vector<ll>pre(n);

        pre[0]=v[0];
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+v[i];
        }
        
        for(int i=0;i<q;i++){
            ll l,r,k;cin >> l >> r >> k;
            l--;r--;
            ll sum;
            if(l!=0) sum=pre[n-1]-(pre[r]-pre[l-1]);
            else sum=pre[n-1] - pre[r];
            ll pos=r-l+1;
            ll total=sum+(k*pos);
            if(total%2 == 0) cout << "NO" << endl;
            else cout << "YES" << endl;
        }
    }
}