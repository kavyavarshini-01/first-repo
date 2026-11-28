#include <bits/stdc++.h>
using namespace std;

#define ll long long int

bool check(ll m,ll s){
    if((m*(m+3)/2) >= s)
        return true;
    else
        return false;
}

int bs(ll sum){
    int l=0,r=1000000000;
    while(l < r){
        ll mid = (l + ((r-l)/2)) ;
        if(check(mid,sum))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}

int main()
{
    ll n,k;
    cin >> n >> k;
    ll sum=n+k;

    cout << n-bs(sum) << endl;
}