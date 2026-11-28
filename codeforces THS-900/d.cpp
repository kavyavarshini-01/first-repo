#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long int k, l, n;
        cin >> k >> l >> n;
        vector<int>v;
        for(int i=0;i<n;i++){
            int a;cin >> a;
            v.push_back(a);
        }
        for(int i=0;i<n;i++){
            if(1+v[i] > k) l+=(k-1);
            else l+=v[i];
        }
        cout << l << endl;
    }
}