#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

int can(int n, int k){
    ll x = (n-k+1)*(n-k+2);
    return x/2;
}

void solve(){
    int n,k,q;
    cin >> n >> k >> q;

    vector<int>v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    
    int j;
    ll sum = 0;
    for(int i=0;i<n;i++){
        j=i;
        while(j<n && v[j] <= q) j++;
        j--;
        sum+=can(j-i,k);
        while(j<n && v[j] > q) j++;
        i=j;
    }
    cout << sum << endl;
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}