#include<iostream>
using namespace std;

int main()
{
    char ch='d';
    int index=ch-'a';//finding the index of 'd' in a-z series
    ch=index+'A';//converting 'd' into 'D'

    cout<<ch<<endl;
    return 0;
}