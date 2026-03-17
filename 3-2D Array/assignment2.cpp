#include<iostream>
using namespace std;
int addition(int arr[][3],int row,int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=arr[row-1][i];
    }
    cout<<sum<<endl;
}
int main()
{
    int arr[3][3]= { {1,4,9}, {11,4,3}, {2,2,3} };
    int m=3;
    int n=3;
    int row;
    cout<<"sum of numbers in row :";
    cin>>row;
    if(row>m)
    {
        cout<<"you entered invalid row number.."<<endl;
    }
    addition(arr,row,n);
    return 0;
}