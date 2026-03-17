//time complexity=O(n^2)
#include<iostream>
using namespace std;
int diagonal_sum(int arr[][3],int m)//here m=n so take only m in function
{
    int sum=0;
    for(int i=0;i<m;i++)//rows
    {
        for(int j=0;j<m;j++)//columns
        {
            if(i==j){//primary diagonal(points at bottom right)
                sum+=arr[i][j];
            }
            else if(j==m-i-1){//secondary diagonal(points at bottom left)
                sum+=arr[i][j];
            }
        }
    }
    cout<<"sum="<<sum<<endl;
}
int main()
{
    int arr[3][3]={{1,2,3},
                    {4,5,6},
                    {7,8,9}};
    int m=3;
    diagonal_sum(arr,m);
    return 0;
}