#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
void solve(){
    int n;
    char c;
    cin >> n >> c;
    string s,t;
    cin >> s;
    t = s + s;
    int j=0,mx=0;
    for(int i=0;i<t.size();i++){
        j=i;
        while(j < t.size() && t[j] != c) j++;
        i=j;
        while(j < t.size() && t[j] != 'g') j++;
        mx = max(mx,j-i);
        i=j;
    }
    cout << mx << endl;
}

int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}