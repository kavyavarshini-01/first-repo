#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    char x = s[0];
    int c_x = 1;
    int ans = 0;
    char y = s[n-1]+1;
    if(y <= 'z') s.push_back(y);
    else s.push_back('a');
    for(int i=1;i<n+1;i++){
        if(s[i] != x){
            x=s[i];
            if(c_x >= 3) ans+=(c_x/3);
            c_x=1;
        }
        else{
            c_x++;
        }
    }
    cout << ans << endl;
}

int main() {
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
