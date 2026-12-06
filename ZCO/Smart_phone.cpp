#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin >> t;
	vector<long long int>v;
	for(int i=0;i<t;i++){
	    long long int a;cin >> a;
	    v.push_back(a);
	}
	sort(v.begin(),v.end(),greater<int>());
	long long int maxi=0;
	for(int i=0;i<t;i++){
	    long long int x=v[i]*(i+1);
	    maxi=max(maxi,x);
	}
	cout << maxi << endl;
}