//Sum of n Natural Numbers
#include<iostream>
using namespace std;
int sumof(int x)
{
   if(x==0)
   {
    return 0;
   }
    return x+sumof(x-1);
}
int main()
{
    cout<<sumof(5);
    return 0;
}