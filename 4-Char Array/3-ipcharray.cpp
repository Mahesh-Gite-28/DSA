#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    char subject[50];
    cout<<"enter the subject name: ";
    cin>>subject;
    cout<<"subject store is-->"<<subject<<endl;
    cout<<"length of the string is-->"<<strlen(subject)<<endl;
    return 0;
}

//if you store subject like DM its fine 
//but if you store like Discrete Mathematics so its not fine 
/*because there is white space comes between Discrete and 
Mathematics so after white space all strings are ignored*/  