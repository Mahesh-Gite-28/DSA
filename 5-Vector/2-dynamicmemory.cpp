//dynamic memory allocation and disallocation
#include<iostream>
using namespace std;
void dymemory()
{
    int size;
    cout<<"enter: ";
    cin>>size;

    int *ptr=new int[size];//dynamic memory allocation

    //inputing element in heap memory through ptr
    int x=1;
    for(int i=0;i<size;i++)
    {
       ptr[i]=x;
       cout<<ptr[i]<<" ";
       x++;
    }

    delete []ptr;//disallocate the memory in heap memory
}
int main()
{
    dymemory();
    return 0;
}