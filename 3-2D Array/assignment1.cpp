#include<iostream>
using namespace std;
int brute(int arr[][3],int row,int col,int key)
{
    int count=0;
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            if(arr[i][j]==key)
            {
                count++;
            }
        }
    }
    return count;
}
int main()
{
    int arr[2][3]={{4,7,8},
                   {8,8,7}};
    int row=2;
    int col=3;
    cout<<brute(arr,row,col,8);
    return 0;
}