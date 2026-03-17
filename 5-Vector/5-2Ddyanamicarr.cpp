#include<iostream>
using namespace std;
int main()
{
    int rows,cols;
    cout<<"enter rows-";
    cin>>rows;
    cout<<"enter cols-";
    cin>>cols;

    int* *matrix=new int* [rows];//ptr array in heap memory

    for(int i=0;i<rows;i++)
    {
        matrix[i]=new int[cols];//at each matrix[i] ptr of each row is stored
    }
    int x=1;
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            matrix[i][j]=x++;
            cout<<matrix[i][j]<<" ";
            
        }
        cout<<endl;
    }
    
    //dallocate the memory
    for(int i=0;i<rows;i++)
    {
        delete []matrix[i];//delete each row 
    }
    delete []matrix;//delete pointer array
    return 0;
}