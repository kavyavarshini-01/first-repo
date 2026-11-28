#include <bits/stdc++.h>
using namespace std;

#define ll long long int

ll sum(ll n){
    ll y=(n*(n+1))/2;

    return y;
}
int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n, k, x;
        cin >> n >> k >> x;

        ll mn=sum(k);
        ll total=sum(n);
        ll u=sum(n-k);
        ll mx= total - u;


        if(x <= mx && x >= mn) cout << "YES\n";
        else cout << "NO\n";

    }
}