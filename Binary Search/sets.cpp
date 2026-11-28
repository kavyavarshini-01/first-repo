#include <bits/stdc++.h>
using namespace std;

int main() 
{
    set<int>s={1, 5, 13, 24, 50, 58, 67, 74, 84, 99};

    //a)checking wheather 14 is present in the set
    auto it14 = s.lower_bound(14);
    if(it14 != s.end() && *it14 == 14)
        cout << "a)ans = 14 exists\n";
    else 
        cout << "a)ans = 14 does not exist\n";

    //b)checking wheather 67 is present in the set
    auto it67 = s.lower_bound(67);
    if(it67 != s.end() && *it67 == 67)
        cout << "b)ans = 67 exists\n";
    else 
        cout << "b)ans = 67 does not exist\n";

    //c)checking position of 50 in set
    auto it50 = s.lower_bound(50);
    if(it50 != s.end() && *it50 == 50)
        cout << "c)ans = " << distance(s.begin(),it50) << endl;
    
    //d)checking the value after 50 in set
    auto af50 = s.upper_bound(50);
    if(af50 != s.end())
        cout <<"d)ans = " <<  *af50 << endl;

    //e)printing first value of set
    cout << "f)ans = " << *s.begin() << endl;

    //f)printing last value of set
    cout << "g)ans = " << *s.rbegin() << endl;

    //g)printing second value of set
    auto itls = s.begin();
    itls++;
    cout << "h)ans = " << *itls << endl;

    //h)printing last but one value of set
    auto its = s.rbegin();
    its--;
    cout << "i)ans = " << *its << endl;

    //i)printing number of values in set
    cout << "j)ans = " << s.size() << endl;

    //j)print true if set is non-empty else false
    if(!s.empty())
        cout << "k)ans = true\n" ;
    else 
        cout << "k)ans = false\n" ;

}