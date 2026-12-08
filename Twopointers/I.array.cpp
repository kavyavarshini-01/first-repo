#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
void solve(){
    int n,m;
    cin >> n >> m;

    vector<int>a(n),b(m);
    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=0;i<m;i++) cin >> b[i];
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    int i=0,j=n-1;
    int l=0,r=m-1;
    ll d = 0;
    // for(int i=0;i<n;i++) cout << a[i] << " ";
    // cout << endl;
    // for(int i=0;i<m;i++) cout << b[i] << " ";
    // cout << endl;
    while(i<=j && l<=r){
        ll x = abs(a[i]-b[r]);
        ll y = abs(a[j]-b[l]);
        // cout << i << " " << j << " " << l << " "  << r << endl;
        // cout << "x = " << x << " y = " << y << endl;
        if(x > y){
            i++;r--;
            d += x;
        }
        else{
            j--;l++;
            d += y;
        }
        // cout << "d = " << d << endl;
    }
    cout << d << endl;
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}