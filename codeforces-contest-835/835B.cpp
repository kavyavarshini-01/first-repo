#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int n;cin >> n;
        string s;cin >> s;

        char maxi=CHAR_MIN;
        for(int i=0;i<n;i++){
            maxi=max(s[i],maxi);
        }
        cout << (static_cast<int>(maxi)+1)-97<< endl;
    }
}