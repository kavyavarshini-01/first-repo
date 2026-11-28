#include <bits/stdc++.h>
using namespace std;

int main() 
{
    vector<int>v={24, 74, 1, 58, 99, 50, 13, 50, 84, 67, 5, 50, 50};
    sort(v.begin(),v.end());

    //a)checking wheather 14 is present in the vector
    auto it14 = lower_bound(v.begin(),v.end(),14);
    if(it14 != v.end() && *it14 == 14)
        cout << "a)ans = 14 exists\n";
    else 
        cout << "a)ans = 14 does not exist\n";

    //b)checking wheather 67 is present in the vector
    auto it67 = lower_bound(v.begin(),v.end(),67);
    if(it67 != v.end() && *it67 == 67)
        cout << "b)ans = 67 exists\n";
    else 
        cout << "b)ans = 67 does not exist\n";

    //c)checking position of 50 in vector
    auto it50 = lower_bound(v.begin(),v.end(),50);
    if(it50 != v.end() && *it50 == 50)
        cout << "c)ans = " << it50-v.begin() << endl;
    
    //d)checking the value after 50 in vector
    auto af50 = upper_bound(v.begin(),v.end(),50);
    if(af50 != v.end())
        cout <<"d)ans = " <<  *af50 << endl;
    
    //e)counting number of 50's in vector
    cout << "e)ans = " << af50 - it50 << endl;

    //f)printing first value of vector
    cout << "f)ans = " << *v.begin() << endl;

    //g)printing last value of vector
    cout << "g)ans = " << *v.rbegin() << endl;

    //h)printing second value of vector
    cout << "h)ans = " << v[1] << endl;

    //i)printing last but one value of vector
    cout << "i)ans = " << v[v.size() - 2] << endl;

    //j)printing number of values in vector
    cout << "j)ans = " << v.size() << endl;

    //k)print true if vector is non-empty else false
    if(!v.empty())
        cout << "k)ans = true\n" ;
    else 
        cout << "k)ans = false\n" ;

}