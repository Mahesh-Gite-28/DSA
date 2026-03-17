//clear last i bits
#include<iostream>
using namespace std;
int clearlastibits(int num,int i)
{
    int bitmask=((~0)<<i);

    return(num & bitmask);
}
int main()
{
    cout<<clearlastibits(7,2);
    return 0;
}