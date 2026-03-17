#include<iostream>
using namespace std;
void printmatrix(int arr[][4],int m,int n)
{
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<*(*(arr+i)+j)<<" ";
        }
        cout<<endl;
    }
}
int main()
{
    int arr[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    int m=4;
    int n=4;
    printmatrix(arr,m,n);
    return 0;
}