//Time Complexity-O(nlogm)
//n=rows and m=columns
#include<iostream>
using namespace std;
int binarysearch(int arr[][3],int row,int col,int key)
{
    for(int i=0;i<row;i++)
    {
        //intialize the terms for each row....
        int left=0;
        int right=col-1;
        while(left<=right)
        {
            int mid=(left+right)/2;
            if(arr[i][mid]==key)
            {
                cout<<key<<" found at "<<i<<","<<mid<<endl;
                break;
            }
            else if(arr[i][mid]<key)
            {
                left=mid+1;
            }
            else
            {
                right=mid-1;
            }
        }
    }
    return -1;
}
int main()
{
    int arr[4][3]={ {1,2,3},
                    {5,6,7},
                    {9,10,11},
                    {12,13,14}
                  };
    int row=4;
    int col=3;
    binarysearch(arr,row,col,9);
    return 0;
}