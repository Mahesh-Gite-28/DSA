#include<iostream>
using namespace std;
int diagonal_sum(int arr[][3],int m)
{
    int sum=0;
    for(int i=0;i<m;i++)
    {
        sum+=arr[i][i];
        if(i!=m-i-1){
            sum+=arr[i][m-i-1];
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