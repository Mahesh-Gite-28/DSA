#include<iostream>
using namespace std;
int clearithbit(int num,int i)
{
    int bitmask=(~(1<<i));
    return(num & bitmask);
}
int main()
{
    int newnum=clearithbit(6,2);//in 6  1st bit become 0
    cout<<newnum<<endl;
    return 0;
}