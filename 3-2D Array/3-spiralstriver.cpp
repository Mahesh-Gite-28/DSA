#include<iostream>
using namespace std;
int spiralmatrix(int arr[][3],int m,int n)
{
    int top=0;
    int bottom=m-1;
    int left=0;
    int right=n-1;

    while(top<=bottom && left<=right)
    {
    //printing top row
    for(int i=left;i<=right;i++)
    {
        cout<<arr[top][i]<<" ";
    }
    top++;
    //printing right col
    for(int i=top;i<=bottom;i++)
    {
        cout<<arr[i][right]<<" ";
    }
    right--;
    //printing bottom row
    if(top<=bottom)
    {
    for(int i=right;i>=left;i--)
    {
        cout<<arr[bottom][i]<<" ";
    }
    bottom--;
    }
    //printing left col
    if(right<=left)
    {
    for(int i=bottom;i>=top;i--)
    {
        cout<<arr[i][left]<<" ";
    }
    left++;
    }
    }
}
int main()
{
    int arr[3][3]={ {1,2,3},
                    {5,6,7},
                    {9,10,11} 
                  };
    int m=3;
    int n=3;
    spiralmatrix(arr,m,n);
    return 0;
}