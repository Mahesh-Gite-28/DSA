//Soduko solver(Google Question)
#include<iostream>
using namespace std;
void print(int arr[][9])
{
    for(int i=0;i<9;i++)
    {
        for(int j=0;j<9;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
bool issafe(int sudoko[][9],int row,int col,int digit)
{
    //vertical
    for(int i=0;i<9;i++)
    {
        if(sudoko[i][col]==digit)
        {
            return false;
        }
    }
    //horizontal
    for(int j=0;j<9;j++)
    {
        if(sudoko[row][j]==digit)
        {
            return false;
        }
    }
    //Grid
    int strow=(row/3)*3;
    int stcol=(col/3)*3;
    for(int i=strow;i<=strow+2;i++)
    {
        for(int j=stcol;j<=stcol+2;j++)
        {
            if(sudoko[i][j]==digit)
            {
                return false;
            }
        }
    }
    return true;
}
bool Sudokusolver(int sudoku[][9],int row,int col)
{
    if(row==9)//sudoku solve
    {
        print(sudoku);
        return true;
    }
    int nextrow=row;
    int nextcol=col+1;
    if(col+1==9)
    {
        nextrow=row+1;
        nextcol=0;
    }
    if(sudoku[row][col]!=0)
    {
        return Sudokusolver(sudoku,nextrow,nextcol);
    }
    for(int digit=1;digit<=9;digit++)
    {
        if(issafe(sudoku,row,col,digit))
        {
            sudoku[row][col]=digit;
            if(Sudokusolver(sudoku,nextrow,nextcol))
            {
                return true;
            }
            sudoku[row][col]=0;
        }
    }
    return false;
}
int main()
{
    int sudoku[9][9]=
                   {
                    {0,0,8,0,0,0,0,0,0},
                    {4,9,0,1,5,7,0,0,2},
                    {0,0,3,0,0,4,1,9,0},
                    {1,8,5,0,6,0,0,2,0},
                    {0,0,0,0,2,0,0,6,0},
                    {9,6,0,4,0,5,3,0,0},
                    {0,3,0,0,7,2,0,0,4},
                    {0,4,9,0,3,0,0,5,7},
                    {8,2,7,0,0,9,0,1,3},
                    };
    Sudokusolver(sudoku,0,0);
    return 0;
}