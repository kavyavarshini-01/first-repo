#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

bool check(ll mid, ll n){
    ll v=0;
    ll j=n;
    while(j > 0){
        if(j >= mid){
            j-=mid;
            v+=mid;
            j-=(j/10);
        }
        else 
            break;
    }
    v+=j;
    return(v >= ((n+1)/2));
}

ll bs(ll n){
    ll l=1;
    ll r=n;
    while(l<r){
        ll mid = l+ (r-l)/2;
        if(check(mid,n))
            r=mid;
        else
            l=mid+1;

    }
    return l;
}

int main()
{
    ll n;
    cin >> n;
    ll ans = bs(n);
    cout << ans << endl;
}