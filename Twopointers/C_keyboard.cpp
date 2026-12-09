#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
void solve(){
    string s;
    cin >> s;
    int r=0,c=0;
    set<char>k;
    for(int l=0;l<(int)s.size();l++){
        r=l;
        while(s[l] == s[r]){
            r++;c++;
        }
        if(c%2 != 0){
            k.insert(s[l]);
        }
        c=0;
        l=r-1;
    }
    for(auto x:k) cout << x ;
    cout << endl;
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}