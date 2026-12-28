#include <bits/stdc++.h>
using namespace std;

#define ll long long int
void solve() {
    int n,x;
    cin >> n >> x;
    vector<int>v(n);
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin >> v[i];
        m[v[i]]=i+1;
    }
    int ans;
    int a,b,k=0;
    for(int i=0;i<n;i++) {
        ans = x-v[i];
        if(m[ans] > 0 && (m[ans]-1 != i)) {
            k=1;
            a=i+1,b=m[ans];
            break;
        }
    }
    if(k == 1) {
        cout << a << " " << b << endl;
    }
    else {
        cout << "IMPOSSIBLE\n";
    }
}

int main() {
    solve();
}