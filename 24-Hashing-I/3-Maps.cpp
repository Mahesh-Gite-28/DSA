//Maps are the implementation of red black tree
//time complexity-->O(logn)
#include <iostream>
#include <map>
using namespace std;
int main()
{
    map<string, int> m;

    m["India"] = 1000;
    m["Japan"] = 900;
    m["America"] = 500;
    m["China"] = 300;
    m["Russia"] = 100;

    for(pair<string, int> p : m)
    {
        cout<<p.first<<", "<<p.second<<endl;
    }
    cout<<endl;

    if(m.count("China"))
    {
        cout<<"China exists"<<endl<<endl;
    }
    else
    {
        cout<<"China doesn't exists"<<endl<<endl;
    }

    m.erase("China");

    if(m.count("China"))
    {
        cout<<"China exists"<<endl<<endl;
    }
    else
    {
        cout<<"China doesn't exists"<<endl<<endl;
    }

    m["India"] = 1978;  //value changed

    for(pair<string, int> p : m)
    {
        cout<<p.first<<", "<<p.second<<"| ";
    }
    cout<<endl;

    return 0;
}