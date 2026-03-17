#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    char arr[50]={'m','a','h','i','\0'};
    //garbage value store in the memory because you cant add null
    //character
    cout<<strlen(arr)<<endl;
    return 0;
    //hello world 
}

