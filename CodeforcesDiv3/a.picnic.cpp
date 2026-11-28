#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int l,a,b;
        cin >> l >> a >> b;

        vector<int>v;

        map<int,int>m;
        int k=0;
        for(int i=0;i<l;i++){
            int p = (k*a)%l;
            if(m[p] == 0){
                v.push_back(p);
                m[p]++;
                k++;
            }
            else break;
        }
        m.clear();
        k=0;
        for(int i=0;i<l;i++){
            int p = (k*b)%l;
            if(m[p] == 0){
                v.push_back(p);
                m[p]++;
                k++;
            }
            else break;
        }
        m.clear();
        for(int i=0;i<v.size();i++){
            m[v[i]]++;
        }
        int mp=0;
        for(int i=0;i<v.size();i++){
            if(m[v[i]] == 2) mp++;
        }
        cout << mp/2 << endl;
    }
}