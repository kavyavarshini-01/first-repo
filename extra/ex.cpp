#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,w;
    cin >> n >> w;

    vector<int>v;
    map<int,int>m;
    int k=1;
    while(n--){
        string s;cin >> s;
        int sale=0;
        for(int i=0;i<w;i++){
            sale+=s[i];
        }
        v.push_back(sale);
        if(m[sale] == 0) m[sale] = k;
        else m[sale]=min(k,m[sale]);
        k++;
    }
    sort(v.begin(),v.end());
    cout << m[v[0]] << endl;
}