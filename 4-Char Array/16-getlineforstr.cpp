//how to use getline for inputting string

#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cout<<"enter: ";
    getline(cin,str,'*');
    
    cout<<str<<endl;

    //we can also use indexing 
    
    // cout<<str[0]<<endl;
    // cout<<str[1]<<endl;
    // cout<<str[2]<<endl;
    
    return 0;
}