#include<iostream>
#include<cstring>
using namespace std;
void lowercase(char *word,int n)
{
    for(int i=0;i<n;i++)
    {
        if(word[i]>='a' && word[i]<='z')
        {
            continue;
        }
        else
        {
            word[i]=word[i]-'A'+'a';//think the logic
        }
    }
    cout<<word<<endl;
}
int main()
{
    char word[]="ApPle";
    lowercase(word,strlen(word));
    return 0;
}