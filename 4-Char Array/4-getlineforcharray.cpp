#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    char sentence[50];
    cout<<"enter : ";

    cin.getline(sentence,50,'*');
    
    cout<<sentence<<endl;
    cout<<strlen(sentence)<<endl;

    //use indexing 
    cout<<sentence[0]<<endl;
    return 0;
}

 //input-->i am * Mahesh
//output-->i am 