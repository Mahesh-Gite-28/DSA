#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str="I like to code in C++ and Java but l like C++ more";

    cout<<str.length()<<endl;//prints the length of the string

    cout<<str.at(0)<<endl;//prints the character at given index
    //str[index] -->str[0],str[2]

    cout<<str.substr(10,4)<<endl;//prints the substring in the string
    //ip startind indx and size of substring

    cout<<str.find("C++")<<endl;//prints the starting idx when find C++ in string

    //if the word doesnt exist then returns -1
    int num=str.find("python");//if dont create num then it gives garbage value
    cout<<num<<endl;//returns -1  if word not find in string

    cout<<str.find("C++",19)<<endl;//find word at above of given idx i.e 19
    return 0;
}