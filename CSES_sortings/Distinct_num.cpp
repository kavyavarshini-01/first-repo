#include <bits/stdc++.h>
using namespace std;

#define ll long long int
void solve() {
    int n;
    cin >> n;
    set<int>s;
    for(int i=0;i<n;i++) {
        int a;cin >> a;
        s.insert(a);
    }
    cout << s.size() << endl;
}

int main() {
    solve();
}