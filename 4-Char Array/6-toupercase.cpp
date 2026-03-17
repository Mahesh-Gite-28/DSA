#include<iostream>
#include<cstring>
using namespace std;
void touppercase(char word[],int n)
{
    for(int i=0;i<n;i++)
    {
        if(word[i]>='A' && word[i]<='Z')
        {
            continue;
        }
        else
        {
            word[i]=word[i]-'a'+'A';// think logic
        }
    }
    cout<<word<<endl;
}
int main()
{
    char word[]="ApPle";
    touppercase(word,strlen(word));
    return 0;
}