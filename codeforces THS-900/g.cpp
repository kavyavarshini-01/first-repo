#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;cin >> t;
    while(t--)
    {
        int n, k;cin >> n >> k;
 
        vector<int>v;
        for(int i=0;i<n;i++){
            int y;cin >> y;
            v.push_back(y);
        }
        
        v.push_back(v[n-1]+k+1);
        sort(v.begin(),v.end());
        int c=0,m=0;
        for(int i=1;i<n+1;i++){
            if(abs(v[i]-v[i-1]) <= k) c++;
            else{
                m=max(m,c);
                c=0;
            }
        }
        cout << n-m-1 << endl;
    }
}