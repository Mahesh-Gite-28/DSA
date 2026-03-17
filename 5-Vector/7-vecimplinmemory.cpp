//understand the size and capacity of vectors(in memory)
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>vec1={1,2,3,4};
    cout<<"size: "<<vec1.size()<<endl;
    cout<<"capacity: "<<vec1.capacity()<<endl;

    vec1.push_back(5);//add 5 at last in vector

    cout<<"size: "<<vec1.size()<<endl;
    cout<<"capacity: "<<vec1.capacity()<<endl;//capacity x2

    vec1.pop_back();//delete last element in vector

    cout<<"size: "<<vec1.size()<<endl;//size decrease
    cout<<"capacity: "<<vec1.capacity()<<endl;

    return 0;
}