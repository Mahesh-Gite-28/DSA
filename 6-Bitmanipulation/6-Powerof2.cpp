//check for Power of 2
#include<iostream>
using namespace std;
bool check(int num)
{
    if(( num & (num-1) )==0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    int num;
    cout<<"enter num to check is power of 2: ";
    cin>>num;
    if(check(num))
    {
        cout<<"it is power of 2"<<endl;
    }
    else
    {
        cout<<"not power of 2"<<endl;
    }
    return 0;
}