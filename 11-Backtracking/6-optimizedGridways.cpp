//optimization using permutation approach
#include<iostream>
using namespace std;
int uniquepath(int n,int m)
{
    int tmoves=n+m-2;//total moves=right+down
    int rmove=m-1;//right move
    double res=1;
    for(int i=1;i<=rmove;i++)
    {
        res=res*(tmoves-rmove+i)/i;
    }
    return (int)res;
}
int main()
{
    cout<<uniquepath(4,4);
    return 0;
}