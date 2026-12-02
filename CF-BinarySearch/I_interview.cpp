#include <bits/stdc++.h>
using namespace std;

#define intl long long int

vector<intl>pre(200010);

intl sum(intl l,intl r){
    intl s = pre[r];
    if(l > 0) s -= pre[l-1];
    return s;
}

bool check(intl x){
    cout << "? " << x+1 << " ";
    for(int i=0;i<x+1;i++) cout << i+1 << " ";
    cout << endl;
    cout.flush();

    int in;
    cin >> in;
    
    return (sum(0,x) != in);
}

int main()
{
    int t;
    cin >> t;
    while(t--){
        intl n;
        cin >> n;
        vector<intl>v(n);
        for(intl i=0;i<n;i++){
            cin >> v[i];
            pre[i]=v[i];
        }

        for(intl i=1;i<n;i++){
            pre[i]+=pre[i-1];
        }

         intl l=0,r=n-1;

        while(l<r){
            intl mid = l + (r-l)/2;

            if(check(mid))
                r=mid;
            else
                l=mid+1;
        }

        cout << "! " << l+1 << endl;
        cout.flush();

    }
}