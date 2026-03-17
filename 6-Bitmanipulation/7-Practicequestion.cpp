#include<iostream>
using namespace std;
int setithbit(int num,int i)
{
    int bitmask=(1<<i);
    return(num | bitmask);
}
int clearithbit(int num,int i)
{
    int bitmask=~(1<<i);
    return(num & bitmask);
}
void getithbit(int num,int i)
{
    int bitmask=(1<<i);
    if((num & bitmask)==0)
    {
        cout<<"0 at "<<i<<"th bit"<<endl;
    }
    else
    {
        cout<<"1 at "<<i<<"th bit"<<endl;
    }
}
int main()
{
    cout<<clearithbit(7,2)<<endl;
    cout<<setithbit(7,3)<<endl;
    getithbit(7,4);
    return 0;
}