#include <bits/stdc++.h>
using namespace std;

#define intl long long int

bool check(intl x, vector<intl>&v, intl k){
    intl sum = 0;
    intl y=(v.size()/2), n = v.size();
    for(int i=y;i<n;i++){
        if(v[i] < x) sum += (x - v[i]);
    }
    return (sum <= k);
}

intl bs(vector<intl>&v, intl k){
    intl n=v.size();
    intl l=1,r=v[n/2]+k+1;
    while(l<r){
        intl mid = (l + (r-l)/2);
        if(!check(mid, v, k))
            r=mid;
        else
            l=mid+1;
    }
    return l-1;
}

int main()
{
    intl n,k;
    cin >> n >> k;

    vector<intl>v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    sort(v.begin(),v.end());

    intl ans = bs(v,k);
    cout << ans << endl;
}