#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;cin >> n >> k;
        string s;cin >> s;
        set<char>se;
        map<char,int>m;

        for(int i=0;i<n;i++){
            m[s[i]]++;
            se.insert(s[i]);
        }
        int count=0;
        for(auto x:se)
            if((m[x])%2 != 0)
                count++;
    
        if(count <= (k+1)) cout << "YES\n";
        else cout << "NO\n";
    }
}