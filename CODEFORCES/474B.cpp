#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;

    vector<int>v(n);
    for(int i=0;i<n;i++) cin >> v[i];

    vector<int>pre(n);
    pre[0]=v[0];
    for(int i=1;i<n;i++) pre[i] = pre[i-1]+v[i];

    int q;
    cin >> q;
    while(q--){
        int m;
        cin >> m;

        auto it = lower_bound(pre.begin(),pre.end(),m);

        cout << it - pre.begin() + 1 << endl;

    }
}