#include <bits/stdc++.h>
using namespace std;

#define ll long long int
void solve() {
    int n;
    cin >> n;
    vector<pair<int,int>>v(n);
    for(int i=0;i<n;i++) {
        cin >> v[i].first;
        cin >> v[i].second;
    }
    int count = 0;
    int a = INT_MIN, b = INT_MAX;
    for(int i=0;i<n;i++) {
        a = max(a,v[i].first);
        b=min(b,v[i].second);
    }
    int c = min(a,b), d = max(a,b) ;
    cout << "c = " << c << " d = " << d << endl;
    for(int i=0;i<n;i++) {
        int f = v[i].first;
        int s = v[i].second;
        if(f > c && f < d) count++;
        else if(s > c && s < d) count++;
        else if(f < d && s > d) count++;
        else if(f < d && s < d && s > c && f > c) count++;
    }
    cout << count << endl;
}

int main() {
    solve();
}