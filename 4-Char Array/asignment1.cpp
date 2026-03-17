#include<iostream>
#include<string>
#include<cstring>
using namespace std;
void count_vowels(string str)
{
    int count=0;
    for(int i=0;i<str.length();i++)
    {
        if (str[i]=='a'||
            str[i]=='e'||
            str[i]=='i'||
            str[i]=='o'||
            str[i]=='u'
           )
        {
            count++;
        }
    }
   cout<<"total vowels in string are "<<count<<endl;
}
int main()
{
    string str="mahesh";
    count_vowels(str);
    return 0;
}