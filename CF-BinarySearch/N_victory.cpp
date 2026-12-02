#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
void solve(){
    ll n;
    cin >> n;

    vector<pair<ll,ll>> v(n);
    for(int i=0;i<n;i++){
        cin >> v[i].first;
        v[i].second=i+1;
    }

    sort(v.begin(),v.end(),greater<pair<ll,ll>>());

    vector<ll> s(n);
    s[n-1]=v[n-1].first;
    for(int i=n-2;i>=0;i--){
        s[i]=v[i].first+s[i+1];
    }

    vector<ll> idx;
    idx.push_back(v[0].second);

    for(int i=0;i<n-1;i++){
        if(v[i].first <= s[i+1])
            idx.push_back(v[i+1].second);
        else
            break;
    }

    sort(idx.begin(),idx.end());
    
    cout << idx.size() << endl;
    for(int i=0;i<idx.size();i++){
        cout << idx[i] << " ";
    }
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--) solve();
}