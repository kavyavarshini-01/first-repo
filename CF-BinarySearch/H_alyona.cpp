#include <bits/stdc++.h>
using namespace std;

#define intl long long int

bool check(intl x, vector<intl>&v, intl h, intl n){
    if(x == n+1) return true;
    vector<intl>o(x);
    for(int i=0;i<x;i++){
        o[i]=v[i];
    }
    sort(o.begin(),o.end(),greater<intl>());
    intl k=0;
    for(int i=0;i<x;i+=2){
        k+=o[i];
    }
    return (k<=h);
    
}

intl bs(vector<intl>&v, intl h, intl n){
    intl l=0,r=n+1;

    while(l<r){
        intl mid = l + (r-l)/2;

        if(!check(mid,v,h,n))
            r=mid;
        else
            l=mid+1;
    }
    return l-1;
}

int main()
{
    intl n,h;
    cin >> n >> h;

    vector<intl>v(n);
    for(int i=0;i<n;i++) cin >> v[i];

    intl ans = bs(v,h,n);
    cout << ans << endl;
}