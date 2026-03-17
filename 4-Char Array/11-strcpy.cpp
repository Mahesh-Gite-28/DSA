#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    //copying one string in character array into another character array

    char str1[]="Kranti";
    char str2[50];
    strcpy(str2,str1);
    cout<<str2<<endl;
}