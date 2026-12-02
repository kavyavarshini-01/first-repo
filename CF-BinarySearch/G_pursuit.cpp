#include <bits/stdc++.h>
using namespace std;

#define intl long long int

bool check(intl x, vector<intl>&a, vector<intl>&b, intl n){
    intl asum=0, bsum=0;
    intl m = ((n+x)-((n+x)/4));
    asum=(min(x,m)*100)+a[(max(0LL,m-x))];
    bsum=b[min(m,n)];

    return (asum >= bsum);
}

intl bs(vector<intl>&a,vector<intl>&b,intl n){
    intl l=0,r=1e9;
    while(l < r){
    intl mid = (l + ((r-l)/2)) ;
    if(check(mid,a,b,n))
        r=mid;
    else
        l=mid+1;
    }
    return l;
}

int main()
{
    intl t;cin >> t;
    while(t--)
    {
        intl n;cin >> n;
        vector<intl>a(n);
        vector<intl>b(n);

        vector<intl>apre(n+1);
        vector<intl>bpre(n+1);
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++) cin >> b[i];

        sort(a.begin(),a.end(),greater<int>());
        sort(b.begin(),b.end(),greater<int>());
        
        apre[0]=0;bpre[0]=0;
        for(int i=0;i<n;i++){
            apre[i+1]=apre[i]+a[i];
            bpre[i+1]=bpre[i]+b[i];
        }
        
        intl ans = bs(apre,bpre,n);
        cout << ans << endl;
    }
}