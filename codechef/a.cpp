#include <bits/stdc++.h>
using namespace std;

int main() {
	int a,b,c;
	cin >> a >> b >> c;
	int sum = a+b+c;
	if((sum >= 120)&&((a >= 35)&&(b >= 35)&&(c >= 35)))
	    cout << "PASS" << endl;
	else
	    cout << "FAIL" << endl;   

}
