#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
#define db double

bool check(db x, vector<ll>&a, ll n, ll l){
    db s1 = 1.0,s2 = 1.0;
    db m1 = x,m2 = x;
    db dis1 = 0.0;
    for(int i=0;i<n;i++){
        db t = (a[i]-dis1)/s1;
        if(t <= m1){
            m1-=t;
            dis1 = a[i];
            s1+=1.0;
        }
        else{
            dis1+=m1*s1;
            m1=0.0;
            break;
        }
    }
    if(m1 > 0.0) dis1+=m1*s1;

    db dis2 = l;
    for(int i=n-1;i>=0;i--){
        db t = (dis2-a[i])/s2;
        if(t <= m2){
            m2-=t;
            dis2 = a[i];
            s2+=1.0;
        }
        else{
            dis2-=m2*s2;
            m2=0.0;
            break;
        }
    }
    if(m2 > 0.0) dis2-=m2*s2;

    return(dis1 >= dis2);
}

db bs(vector<ll>&a, db n, db l){
    db h=0.0,r=l;
    for(int i=0;i<100;i++){
        db mid = h + (r - h)/2;
        if(check(mid, a, n, l))
            r=mid;
        else 
            h=mid;
    }
    return h;
}

void solve(){
    db n,l;
    cin >> n >> l;
    vector<ll>a(n);
    for(int i=0;i<n;i++) cin >> a[i];
    cout << fixed << setprecision(15) << bs(a, n, l) << "\n";

}
 
int main()
{
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}