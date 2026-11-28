#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        vector<int>v;
        for(int i=0;i<3;i++){
            int y;cin >> y;
            v.push_back(y);
        }

        sort(v.begin(),v.end());
        
        cout << v[1] << endl;
    }
}