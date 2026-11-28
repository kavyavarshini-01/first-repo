#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int 

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n,y;
        cin >> n;

        ll x = 0;
        for(int i=0;i<n;i++){
            cin >> y;
            x^=y;
        }

        if(x == 0) cout << "1\n" << 1 << " " << n << endl;

        else if(n%2 == 0){
            cout << "2\n" << 1 << " " << n << endl ;
            cout << 1 << " " << n << endl;
        }

        else{
            cout << "4\n" << 1 << " " << n-1 << endl ;
            cout << 1 << " " << n-1 << endl ;
            cout << n-1 << " " << n << endl ;
            cout << n-1 << " " << n << endl ;
        }
    }
}