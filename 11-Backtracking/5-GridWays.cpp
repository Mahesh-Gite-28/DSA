/*Find Number of ways to reach from (0,0) to (n-1,m-1) in 
nxm grid allowed moves-right or down*/
#include<iostream>
using namespace std;
int Gridways(int row,int col,int n,int m,string ans)//nxm grid and row,col=currentcell
{
    if(row>=n || col>=m)
    {
        return 0;
    }
    if(row==n-1 && col==m-1)//reach to the destination
    {
        cout<<ans<<endl;
        return 1;//get 1 way
    }
    //right cell ways
    int val1=Gridways(row,col+1,n,m,ans+'R');
    //down cell ways
    int val2=Gridways(row+1,col,n,m,ans+'D');

    return val1+val2;
}
int main()
{
    cout<<Gridways(0,0,4,4,"");
    return 0;
}