#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

bool check(ll mid, ll n){
    ll p=0,v=0;
    while(v < n/2){
        n-=mid;
        v+=mid;
        n/=10;
        p+=n;
    }
}

ll bs(ll n){
    ll l=0;
    ll r=1e9;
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
}