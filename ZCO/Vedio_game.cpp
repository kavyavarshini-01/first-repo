#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,h;
    cin >> n >> h;
    vector<int>v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    int x;
    int pos = 0;
    int c = 0;
    while(x != 0){
        cin >> x;
        if(x == 1){
            if(pos != 0){
                pos-=1;
            }
        }
        else if(x == 2){
            if(pos != n-1){
                pos+=1;
            }
        }
        else if(x == 3){
            if(c == 0 && v[pos] > 0){
                v[pos]-=1;
                c=1;
            }
        }
        else if(x == 4){
            if(c == 1 && (v[pos]+1 <= h)){
                v[pos]+=1;
                c=0;
            }
        }
    }
    for(int i=0;i<n;i++) cout << v[i] << " ";
    cout << endl;
}