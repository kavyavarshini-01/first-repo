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
        for(int i=0;i<n;i++){
            if(v[i] == 1)v[i]+=1;
        }
        for(int i=0;i<n-1;i++){
            int x=v[i];
            int y=v[i+1];
            if(y%x == 0) v[i+1]+=1;
        }
        for(int i=0;i<n;i++) cout << v[i] << " ";
        cout << endl;
    }
}