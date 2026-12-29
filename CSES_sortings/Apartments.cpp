#include <bits/stdc++.h>
using namespace std;

#define intl long long int
void solve() {
    intl n,m,k;
    cin >> n >> m >> k;
    vector<intl>a(n),b(m);
    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=0;i<m;i++) cin >> b[i];
    multiset<intl>s;
    intl count = 0;
    for(auto x:b) {
        s.insert(x);
    }
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++) {
        intl l = a[i]-k;
        intl r = a[i]+k;
        auto it = s.lower_bound(l);
        if(it != s.end() && *it <= r) {
            count++;
            s.erase(it);
        }
    }
    cout << count << endl;
}

int main() {
    solve();
}