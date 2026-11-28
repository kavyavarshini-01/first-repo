#include <bits/stdc++.h>
using namespace std;

int dx[4]={1,  1, -1, -1};
int dy[4]={1, -1,  1, -1};

int main()
{
    int t;
    cin >> t;
    while(t--){
        int a, b; cin >> a >> b;
        int xk, yk, xq, yq; cin >> xk >> yk >> xq >> yq ;

        set<pair<int,int>>s,c;
        for(int i=0;i<4;i++){
            s.insert({xk+dx[i]*a,yk+dy[i]*b});
            s.insert({xk+dx[i]*b,yk+dy[i]*a});
        }
        for(int i=0;i<4;i++){
            c.insert({xq+dx[i]*a,yq+dy[i]*b});
            c.insert({xq+dx[i]*b,yq+dy[i]*a});
        }

        int count=0;

        for(auto &f:c){
            if(s.find(f) != s.end()){
                count++;
            }
        }

        cout << count << endl;

    }
}