#include<iostream>
#include<cstring>
using namespace std;
void reverse(char word[],int n)
{
    for(int i=0;i<n;i++)
    {
        int j=n-i-1;
        if(i<j)
        {
            swap(word[i],word[j]);
        }
    }
    cout<<word;
}
int main()
{
    char word[]="code";
    reverse(word,strlen(word));
    return 0;
}