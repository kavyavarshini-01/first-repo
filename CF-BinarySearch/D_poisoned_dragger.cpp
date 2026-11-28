#include <bits/stdc++.h>
using namespace std;

#define ll long long int 

bool check(vector<ll>&v,int x,int h){
    int s=0;
    for(int i=0;i<v.size()-1;i++){
        if(v[i+1]-v[i] >= x) s+=x;
        else s+=(v[i+1]-v[i]);
    }
    s+=x;
    return (s >= h);
}
                    
ll bs(vector<ll>&v,int h){                  
    ll l=1,r=INT_MAX;                            
    while(l<r){                             
        ll x = l + (r-l)/2 ;    
        if(check(v,x,h))    
            r=x;    
        else     
            l=x+1;    
    }                    
   return l;                    
}                    
                    
int main()
{
    ll t;cin >> t;
    while(t--)
    {
        ll n,h;
        cin >> n >> h;

        vector<ll>v;
        for(int i=0;i<n;i++){
            ll y;cin >> y;
            v.push_back(y);
        }
        ll ans = bs(v,h);

        cout << ans << endl;
    }
}