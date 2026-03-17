#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str1="rat";
    string str2="cat";

    cout<<(str1==str2)<<endl;//0

    cout<<(str1!=str2)<<endl;//1

    cout<<(str1>=str2)<<endl;//1

    cout<<(str1<=str2)<<endl;//0
    
    return 0;
}