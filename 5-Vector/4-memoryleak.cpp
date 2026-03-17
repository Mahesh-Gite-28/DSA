#include<iostream>
using namespace std;
int* funint()//return memory address
{
    int *ptr=new int;
    cout<<"enter: ";
    cin>>*ptr;
    
    return ptr;
    //memory is not disallocate
}
int main()
{
    int *x=funint();
    cout<<*x<<endl;//verifies that memory is leak
    
    //thus memory disallocation is imp
    return 0;
}