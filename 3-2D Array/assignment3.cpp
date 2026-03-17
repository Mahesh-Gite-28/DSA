#include<iostream>
using namespace std;
void transpose(int arr[][3],int row,int col)
{
    int transposed[col][row]={{0}};

    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            transposed[j][i]=arr[i][j];
        }
    }

    for(int i=0;i<col;i++)
    {
        for(int j=0;j<row;j++)
        {
            cout<<transposed[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main()
{
    int arr[2][3]={{1,2,3},
                   {5,6,7}  
                };
    int row=2;
    int col=3;
    transpose(arr,row,col);
    return 0;
}