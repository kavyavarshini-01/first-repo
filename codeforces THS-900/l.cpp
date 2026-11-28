#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;cin >> t;
    while(t--){
        int n;cin >> n;

        vector<int>v,vs;
        for(int i=0;i<n;i++){
            int a;cin >> a;
            v.push_back(a);
            vs.push_back(a);
        }
        sort(vs.begin(),vs.end());
        
        int mx=INT_MIN;
        int d = max((vs[n-1]-v[0]),(v[n-1]-vs[0]));
        for(int i=0;i<n;i++){
            mx=max(mx,d);
            d = v[i] - v[i+1];
        }
        mx=max(mx,(v[n-1]-v[0]));
        cout << mx << endl;
        
    }
}