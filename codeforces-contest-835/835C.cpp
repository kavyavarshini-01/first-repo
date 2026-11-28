#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;cin >> t;
    while(t--){
        int n;cin >> n;

        vector<int>v;
        vector<int>vs;
        for(int i=0;i<n;i++){
            int h;cin >> h;
            v.push_back(h);
        }

        vs=v;
        sort(vs.begin(),vs.end());
        for(int i=0;i<n;i++){
            if(v[i] != vs[n-1])cout << v[i]-vs[n-1] << " ";
            else cout << v[i]-vs[n-2] << " ";
        }
        cout << endl;
    }
}