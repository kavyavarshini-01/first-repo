#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;cin >> t;
    while(t--)
    {
        int n;cin >> n;
 
        string s;cin >> s;

        if(s[n-1] == '>') s.push_back('<');
        else s.push_back('>');
        int c=0,m=0;
        for(int i=0;i<n;i++){
            if(s[i] == '<') {
                c++;
                m=max(m,c);
            }
            else c=0;
        }
        c=0;
        for(int i=0;i<n;i++){
            if(s[i] == '>') {
                c++;
                m=max(m,c);
            }
            else c=0;
        }
        cout << m+1 << endl;
    }
}