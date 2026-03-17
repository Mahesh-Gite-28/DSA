#include<iostream>
using namespace std;
int main()
{
    //int arr[50]={1,2,3,4,2};//statically memory allocated

    //creating dynamic 1d array

    int size;
    cout<<"enter : ";
    cin>>size;

    int *arr=new int[size];//dynamic memory allocation
    int x=1;

    for(int i=0;i<size;i++)
    {
        arr[i]=x;
        cout<<arr[i]<<" ";
        x++;
    }

    delete[] arr;//disallocate the memory
    return 0;
}