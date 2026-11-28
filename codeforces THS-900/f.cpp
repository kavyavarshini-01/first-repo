#include <iostream>
using namespace std;

#define ll long long int

int main() 
{
    int t;cin >> t;
    while(t--){
        ll n; cin >> n;
        int i=1;
        int c=0;
        while(n%i == 0){
            c++;
            i++;
        }
        cout << c << endl;
    }
}