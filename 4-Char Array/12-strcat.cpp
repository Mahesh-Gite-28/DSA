//cstring functions
#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    char name[50]="Mahesh ";
    char sirname[50]="Gite";
    //string concatenate
    strcat(name,sirname);
    cout<<name<<endl; //changes str1 is joined by str2
    cout<<sirname<<endl;//no changes
    return 0;
}