#include<iostream>
using namespace std;
int main()
{
    //we can print ASCII value of any character
   char ch1='A';
   cout<<(int)ch1<<endl;

   /*we can find the position(index) of character in
   alphabet series */ 
    char ch2='E';
    int position2;
    position2=ch2-'A';
    cout<<"index of "<<ch2<<" is "<<position2<<endl;

    char ch3='e';
    int position3;
    position3=ch3-'a';
    cout<<"index of "<<ch3<<" is "<<position3<<endl;
   return 0;
}