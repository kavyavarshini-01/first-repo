#include <bits/stdc++.h>
using namespace std;

#define ll long long int 

bool check(ll s,ll sq,ll n,ll c,ll x){
    if((((4*n)*(x*x)) + ((4*x)*s) + sq) >= c)
        return true;
    return false;
}
                    
ll bs(ll s, ll sq, ll n, ll c){                  
    ll l=1,r=sqrt((1e18)/(4*n));                            
    while(l<r){                             
        ll x = l + (r-l)/2 ;    
        if(check(s,sq,n,c,x))    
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
        ll n,c;
        cin >> n >> c;

        ll sum=0,sqsum=0;
        for(int i=0;i<n;i++){
            ll y;cin >> y;
            sum+=y;
            sqsum+=(y*y);
        }
        ll ans = bs(sum, sqsum, n, c);

        cout << ans << endl;
    }
}