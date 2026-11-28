#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;cin >> n;

    vector<int>v;
    for(int i=0;i<n;i++){
        int a;cin >> a;
        v.push_back(a);
    }

    int d[n];

    int count=1;
    if(v[0] != v[1])d[0]=1;
    else{
        for(int i=1;i<n;i++){
            if(v[0] != v[i]){
                v[0]=count;
                break;
            }
            else{
                count++;
            }
        }
    }
    int c=1;
    for(int i=1;i<n;i++){
        if(v[i] != v[i-1]){
            d[i]=1;
        }
        else{
            c++;
            d[i]=c;
        }
    }

    int s[n];
    if(v[0] != v[1])d[0]=1;
    else{
        for(int i=1;i<n;i++){
            if(v[0] != v[i]){
                v[0]=count;
                break;
            }
            else{
                count++;
            }
        }
    }
    int f=1;
    for(int i=n-2;i>0;i--){
        if(v[i] != v[i-1] && i!=0){
            s[i]=1;
        }
        else{
            f++;
            s[i]=min(f,d[i]);
        }
    }
    for(int i=0;i<n;i++) cout << min(s[i],d[i]) << " ";
}