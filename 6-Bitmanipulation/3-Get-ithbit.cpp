#include<iostream>
using namespace std;
int getithbit(int num,int i)
{
    int bitmask=(num<<i);
    if((num & bitmask)==0)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}
int main()
{
    int bit=getithbit(7,4);//in number 7 what is 4th bit
    cout<<bit<<endl;
    return 0;
}