#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;cin >> t;
    while(t--){
        int n;cin >> n;

        vector<int>v;
        for(int i=0;i<n;i++){
            int a;cin >> a;
            v.push_back(a);
        }
        v.push_back(0);

        int c=0,zc=0;
        for(int i=0;i<=n;i++){
            if(v[i] == 0){
                if(c>0) zc++;
                c=0;
            }
            else c++;
        }
        if(zc == 0) cout << zc << endl;
        else if(zc <= 2) cout << zc << endl;
        else cout << 2 << endl;
    }
}