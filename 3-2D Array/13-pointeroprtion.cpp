//accesing the value in matrix with the help of pointer
#include<iostream>
using namespace std;
int pointer(int (*ptr)[4])
{
    cout<<*(*(ptr+2)+1)<<endl;//10
}

int main()
{
    int arr[4][4]={{1,2,3,4},
                 {5,6,7,8},
                 {9,10,11,12},
                 {13,14,15,16}};
    pointer(arr);
    return 0;
}