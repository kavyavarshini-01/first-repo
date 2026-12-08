#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

bool palindrome(vector<int>&v, int x){
    int i=0,j=v.size()-1;
    while(i<j){
        if(v[i] == x) i++;
        else if(v[j] == x) j--;
        else if(v[i] != v[j]){
            return false;
        }
        else{
            i++;
            j--;
        }
    }
    return true;
}

void solve(){
    int n;
    cin >> n;
    vector<int>v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    int l=0;
    int r=n-1;
    while(l<r && v[l] == v[r]){
        l++;
        r--;
    }
    if(l>=r || palindrome(v,v[l]) || palindrome(v,v[r])){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}