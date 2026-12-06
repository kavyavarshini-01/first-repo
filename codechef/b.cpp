#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    int a[n];
    vector<int>v;
    for(int i=0;i<n;i++) a[i]=0;
    for(int y=1;y<=n;y++){
        for(int i=0;i<n;i++){
            if((i+1)%y == 0){
                if(a[i]==0) a[i]=1;
                else a[i]=0;
            }
        }
        if((a[y-1] == 1)&&(y != n)){
            if(a[y] == 1) a[y]=0;
            else a[y]=1;
        }
    }
    int k=0;
    for(int i=0;i<n;i++){
        if(a[i] == 1)k++;
    }
    cout << k << endl;
}

int main() {
	int t;
	cin >> t;
	while(t--){
	    solve();
	}

}
