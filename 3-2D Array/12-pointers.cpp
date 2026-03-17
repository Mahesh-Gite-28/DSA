#include<iostream>
using namespace std;
int function1(int (*mat)[4])
{
    cout<<"address of first row is "<<mat<<endl;
    cout<<"address of second row is "<<(mat+1)<<endl;
    cout<<"address of third row is "<<(mat+2)<<endl;

}

int function2(int arr[][4])
{
    cout<<"value of first row is "<<*arr<<endl;
    cout<<"value of second row is "<<*(arr+1)<<endl;
    cout<<"value of third row is "<<*(arr+2)<<endl;
    
}
int main()
{
    int arr[4][4]={{1,2,3,4},
                 {5,6,7,8},
                 {9,10,11,12},
                 {13,14,15,16}};
    function1(arr);
    cout<<endl;
    function2(arr);
    return 0;
}