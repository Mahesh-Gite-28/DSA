//fast exponentiation using bit manipulation-O(logn)
#include<iostream>
using namespace std;
int fastexponentiation(int x,int n)
{
    int ans=1;
    while(n>0)
    {
        int lastdig=n&1;
        if(lastdig==1)
        {
            ans=ans*x; 
        }
        x=x*x;
        n=n>>1;
    }

    return ans;
}
int main()
{
    cout<<fastexponentiation(3,5);
    return 0;
}