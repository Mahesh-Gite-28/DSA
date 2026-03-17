#include<iostream>
using namespace std;
int Setithbit(int num,int i)
{
    int bitmask=(1<<i);
    return (num|bitmask);
}
int main()
{
    int newnum=Setithbit(6,3);
    cout<<newnum<<endl;
    return 0;
}