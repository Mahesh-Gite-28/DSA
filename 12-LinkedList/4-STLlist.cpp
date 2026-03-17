//list in STL
#include<iostream>
#include<list>
#include<iterator>
using namespace std;
void print(list<int>ll)
{
    list<int>::iterator itr;
    for(itr=ll.begin();itr!=ll.end();itr++)
    {
        cout<<*(itr)<<"->";
    }
    cout<<"NULL"<<endl;
}
int main()
{
    list<int>ll={1,2,3};
    ll.push_back(4);
    ll.push_front(0);
    cout<<ll.front()<<endl;
    cout<<ll.back()<<endl;
    print(ll);
    cout<<ll.size();
    return 0;
}