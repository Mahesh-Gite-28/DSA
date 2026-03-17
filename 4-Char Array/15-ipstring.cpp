//problem(understand the use of getline function)

#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cin>>str;
    cout<<str<<endl;
    return 0;
}

//INPUT-
//FINE WHEN INPUT="HELLO"
//NOT FINE WHEN INPUT="HELLO WORLD" (due to space it terminates before W)