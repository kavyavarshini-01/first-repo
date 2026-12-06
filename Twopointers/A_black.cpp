#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int n,k;
    cin >> n >> k;
    string s;
    cin >> s;

    int ans = 0;
    for(int i=0;i<k;i++){
        if(s[i] == 'W')ans++;
    }

    int j=0,mn=ans;
    for(int i=1;i<(n-k+1);i++){
        j=i+(k-1);
        if(s[i-1] == 'W') ans--;
        if(s[j] == 'W') ans++;
        mn=min(mn,ans);
    }

    cout << mn << endl;
}

int main(){
    int t;cin >> t;
    while(t--){
        solve();
    }
}