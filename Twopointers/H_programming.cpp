#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
void solve(){
    int k,n,m;
    cin >> k >> n >> m;

    vector<int>a(n),b(m);
    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=0;i<m;i++) cin >> b[i];
    vector<int>ans;
    int i=0,j=0;
    while(i<n || j<m){
        if(i<n && a[i] == 0){
            ans.push_back(0);
            k++;
            i++;
        }
        else if(j<m && b[j] == 0){
            ans.push_back(0);
            k++;
            j++;
        }
        else if(i<n && a[i] <= k){
            ans.push_back(a[i]);
            i++;
        }
        else if(j<m && b[j] <= k){
            ans.push_back(b[j]);
            j++;
        }
        else{
            cout << -1 << endl;
            return;
        }
    }
    for(int i=0;i<ans.size();i++){
        cout << ans[i] << " ";
    }
    cout << endl;
}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}