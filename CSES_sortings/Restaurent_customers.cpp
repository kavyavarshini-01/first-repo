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
        if(v[i].first < c && v[i].second > d) { // full out
            count++;
        }
        else if(v[i].first > c && v[i].second < d) { // full in
            count++;
        }
        else if(v[i].first > c && v[i].second >= d) {
            count++;
        }
        else if(v[i].first <= c && v[i].second < d) {
            count++;
        }
    }
    cout << count << endl;
}

int main() {
    solve();
}