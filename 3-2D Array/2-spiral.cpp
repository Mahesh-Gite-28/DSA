#include<iostream>
using namespace std;
void spiral(int arr[][4],int row,int column)
{
    int top=0,left=0;
    int bottom=row-1,right=column-1;
    while(top<=bottom && left<=right){

    //top row
    for(int i=left;i<=right;i++)
    {
        cout<<arr[top][i]<<" ";
    }
    //right column
    for(int i=top+1;i<=bottom;i++)
    {
        cout<<arr[i][right]<<" ";
    }
    //bottom row
    for(int i=right-1;i>=left;i--)
    {
        if(top==bottom)
        {
            break;
        }
        cout<<arr[bottom][i]<<" ";
    }
    //left column
    for(int i=bottom-1;i>=top+1;i--)
    {
        if(left==right)
        {
            break;
        }
        cout<<arr[i][left]<<" ";
    }
    top++,bottom--;
    left++,right--;
    }
}
int main()
{
    int arr[3][4]={ {1,2,3,4},
                    {5,6,7,8},
                    {9,10,11,12}
                  };
    int row=3;
    int column=4;
    spiral(arr,row,column);
    return 0;
}