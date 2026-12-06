#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

bool check(int mid, string s, vector<int>&v, int n, int k){
    vector<int>a;
    a.push_back(1);
    for(int i=0;i<n;i++){
        if(v[i] > mid && s[i] == 'R') a.push_back(1);
        else if(v[i] > mid && s[i] == 'B') a.push_back(0);
    }
    int cnt = 0;
    for(int i=0;i<a.size()-1;i++){
        if(a[i] == 1 && a[i+1] == 0) cnt++;
    }
    return (cnt <= k);
}

int bs(string s, vector<int>&v, int n, int k){
    int l=0,r=1e9;
    while(l < r){
    ll mid = (l + ((r-l)/2)) ;
    if(check(mid, s, v, n, k))
        r=mid;
    else
        l=mid+1;
    }
    return l;
}

void solve(){
    int n,k;
    cin >> n >> k;

    string s;
    cin >> s;
    vector<int>v(n);
    for(int i=0;i<n;i++) cin >> v[i];

    cout << bs(s,v,n,k) << endl;
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}

//INPUT
// 5
// 4 1
// BRBR
// 9 3 5 4
// 4 1
// BRBR
// 9 5 3 4
// 4 2
// BRBR
// 9 3 5 4
// 10 2
// BRBRBBRRBR
// 5 1 2 4 5 3 6 1 5 4
// 5 5
// RRRRR
// 5 3 1 2 4


//OUTPUT
//3 3 0 4 0