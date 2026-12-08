#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int>v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    int j=0,c=0;
    for(int i=0;i<n;i++){
        j=i;
        while(j < (n-1) && v[j] < v[j+1]) j++,c++;
        while(j < (n) && v[j-1] > v[j]) j++;
        while(j < n-1 && v[j] == v[j+1]) j++;
        if(j == n-1) c++;
        i=j;
    }
    if(c == 1) cout << "YES" << endl;
    else cout << "NO" << endl;
}

int main() {
    int t;
    cin >> t;
    while(t--) solve();
}