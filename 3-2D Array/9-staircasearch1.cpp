#include<iostream>
using namespace std;
bool staircase(int arr[][4],int m,int n,int key)
{
    int i=0;int j=n-1;
    while(i<m && j>=0)
    {
        if(arr[i][j]==key)
        {
            cout<<"key found at "<<i<<","<<j<<endl;
            return true;
        }
        else if(arr[i][j]<key)
        {
            i++;
        }
        else
        {
            j--;
        }
    }
    return false;
}
int main()
{
 int arr[4][4]={{10,20,30,40},
                {15,25,35,45},
                {27,29,37,48},
                {32,33,39,50}
                };
    int m=4;
    int n=4;
    staircase(arr,m,n,37);
    return 0;
}