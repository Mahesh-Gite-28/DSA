//storing integer in heap memory(dynamic memory allocation)
#include<iostream>
using namespace std;
void funcint()
{
    
    int *ptr=new int;//dynamic memory allocation
    cout<<"enter: ";
    
    //inputing the element in heap memory through ptr
    cin>>*ptr;

    cout<<*ptr<<endl;
    delete ptr;//disallocate the memory
}
int main()
{
    funcint();
    return 0;
}