#include <bits/stdc++.h>
using namespace std;

#define ll long long int
void solve() {
    int n,m,k;
    cin >> n >> m >> k;
    vector<int>a(n);
    vector<int>b(m);
    map<int,int>mp;
    for(int i=0;i<n;i++) {
        cin >> a[i];
        mp[a[i]]++;
    }
    for(int i=0;i<m;i++) {
        cin >> b[i];
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    int ans = 0;
    for(int i=0;i<m;i++) {
        int l = b[i]-k;
        int r = b[i]+k;
        auto it = lower_bound(a.begin(),a.end(),l);
        int j = *it;
        if(j <= r && j >= l && mp[j] > 0) {
            mp[j]--;
            ans++;
        }
    }
    cout << ans << endl;
}

int main() {
    solve();
}