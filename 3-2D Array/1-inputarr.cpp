#include<iostream>
using namespace std;
int main()
{
    int m,n;
    m=3;
    n=4;//mxn=total elements in 2D array
    int arr[m][n];//creating 2D array
    //input element in array
    for(int i=0;i<m;i++)//m rows
    {
        for(int j=0;j<n;j++)//n coloumns
        {
            cin>>arr[i][j];//inputting element of 2D Arrays
        }
    }
    //output element in array
    for(int i=0;i<m;i++){//m rows
        for(int j=0;j<n;j++){//n coloumns
            cout<<arr[i][j]<<" ";// element of 2D Arrays
        }
        cout<<endl;
    }
    return 0;
}
