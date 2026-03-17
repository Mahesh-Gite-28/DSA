//for each loop
#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    getline(cin,str);
    //printing all character in string
    for(char ch:str)
    {
        cout<<ch<<",";
    }
    cout<<endl;
    return 0;
}