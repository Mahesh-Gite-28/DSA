//Amazon,Goggle Tiling Problem
#include<iostream>
using namespace std;
int tilingproblem(int n)
{
    if(n==0||n==1)
    {
        return 1;
    }

    //total ways=vertical ways + horizontal ways

    return tilingproblem(n-1)+tilingproblem(n-2);
}
int main()
{
    cout<<tilingproblem(5);//2x5 floor
    return 0;
}