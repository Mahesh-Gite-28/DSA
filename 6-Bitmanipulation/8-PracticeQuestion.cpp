/*
WAF to update the ith bit in a number according to given 
value(0 or 1)
*/

#include<iostream>
using namespace std;
void updateithbit(int num,int i,int val)
{
    int bitmask=~(1<<i);
    num=(num & bitmask);//clear 

    num=(num|(val<<i));

    cout<<num<<endl;
}
int main()
{
    updateithbit(7,0,0);
    return 0;
}