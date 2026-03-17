#include<iostream>
using namespace std;
void evenorodd(int num)
{
    if((num&1)==0)
    {
        cout<<num<<" is even"<<endl;
    }
    else
    {
        cout<<num<<" is odd"<<endl;
    }
}
int main()
{
    int n;
    cout<<"enter num : ";
    cin>>n;
    evenorodd(n);
    return 0;
}
