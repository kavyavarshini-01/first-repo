#include <bits/stdc++.h>
using namespace std;

#define intl long long int

bool check(intl x, map<intl,intl>&mp, intl n){
    intl s=0;
    for (auto p : mp){
        s+=(p.second/x);
    }
    if(s < n) return true;
    return false;
}

intl bs(map<intl,intl>&mp, intl n){
    intl l=1,r=1e9;
    while(r>l){
        intl mid = l + (r-l)/2;
        if(check(mid,mp,n))
            r=mid;
        else
            l=mid+1;
    }
    return l-1 ;
}

int main()
{
    intl n,m;cin >> n >> m;
    map<intl,intl>mp;
    for(intl i=0;i<m;i++){
        intl y;cin >> y;
        mp[y]++;
    }
    intl ans = bs(mp,n);
    cout << ans << endl;
}
