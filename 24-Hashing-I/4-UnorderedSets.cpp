//Unordered set-->implementation of hashing
#include<iostream>
#include<unordered_set>
using namespace std;
int main()
{
    unordered_set<int>set;

    set.insert(1);
    set.insert(2);
    set.insert(3);
    set.insert(4);
    set.insert(4);

    cout<<set.size()<<endl;

    if(set.find(3)!=set.end())
    {
        cout<<"3 exists"<<endl;
    }
    else
    {
        cout<<"3 not exists"<<endl;
    }

    set.erase(3);

    if(set.find(3)!=set.end())
    {
        cout<<"3 exists"<<endl;
    }
    else
    {
        cout<<"3 not exists"<<endl;
    }

    for(auto el:set)
    {
        cout<<el<<" ";
    }
    return 0;
}