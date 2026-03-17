//Time Complexity-O(columns*log(rows))
#include<iostream>
using namespace std;
void binary_search(int arr[][4],int row,int col,int key)
{
    for(int i=0;i<col;i++)//iterating in each column
    {
        int start=0;
        int end=row-1;
        while(start<=end)//rowise iteration in each column
        {
            int mid=(start+end)/2;
            if(arr[mid][i]==key)
            {
                cout<<"key found at "<<mid<<","<<i<<endl;
                return;
            }
            else if(arr[mid][i]<key)
            {
                start=mid+1;
            }
            else
            {
                end=mid-1;
            }
        }
    }
    cout<<"key not found"<<endl;
   
}
int main()
{
    int arr[3][4]={{10,20,30,40},
                    {15,25,35,45},
                    {27,29,37,48},
                };
    int row=3;
    int col=4;
    binary_search(arr,row,col,48);
    return 0;
}