//print x to the power n 
#include<iostream>
using namespace std;
int result(int x,int n)
{
    if(n==0)
    {
        return 1;
    }
    return x*result(x,n-1);
}
int main()
{
    cout<<result(2,3);
    return 0;
}