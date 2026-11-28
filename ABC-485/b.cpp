#include <bits/stdc++.h>
using namespace std;

#define ll long long int

int main() 
{
    int a,b;
    cin >> a >> b;
    char v[a][b];
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            cin >> v[i][j];
        }
    }
    vector<int>r;
    for(int i=0;i<a;i++){
        int c=0;
        for(int j=0;j<b;j++){
            if(v[i][j] == 'x')c++;
        }
        if(c == b)r.push_back(1);
        else r.push_back(0);
    }
    vector<int>co;
    for(int i=0;i<b;i++){
        int c=0;
        for(int j=0;j<a;j++){
            if(v[j][i] == 'x')c++;
        }
        if(c == a)co.push_back(1);
        else co.push_back(0);
    }
    for(int i=0;i<a;i++){
        if(r[i] == 1){
            cout << "Faucet " << i+1 << endl;
        }
    }
    for(int i=0;i<b;i++){
        if(co[i] == 1){
            cout << "Drain " << i+1 << endl;
        }
    }
}