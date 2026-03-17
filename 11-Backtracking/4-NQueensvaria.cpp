//N Queens Problem
#include<iostream>
#include<vector>
using namespace std;
void print(vector<vector<char>>&board)
{
    int n=board.size();
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"--------------------"<<endl;
}
bool issafe(vector<vector<char>>&board,int row,int col)
{
    int n=board.size();
    //horizontal
    for(int i=0;i<n;i++)
    {
        if(board[row][i]=='Q')
        {
            return false;
        }
    }
    //vertical
    for(int i=0;i<=row;i++)
    {
        if(board[i][col]=='Q')
        {
            return false;
        }
    }
    //diagonal left
    for(int i=row,j=col;i>=0 && j>=0;i--,j--)
    {
        if(board[i][j]=='Q')
        {
            return false;
        }
    }
    //diagonal right
    for(int i=row,j=col;i>=0 && j<n;i--,j++)
    {
        if(board[i][j]=='Q')
        {
            return false;
        }
    }
    return true;
}
bool nQueens(vector<vector<char>>&board,int row)
{
    int n=board.size();
    if(row==n)
    {
        print(board);
        return true;
    }
    for(int i=0;i<n;i++)
    {
        if(issafe(board,row,i))//first row all col 
        {
            board[row][i]='Q';
            if(nQueens(board,row+1))
            {
                return true;
            };
            board[row][i]='.';
        }
    }
    return false;
}
int main()
{
    vector<vector<char>>board;
    int n=4;
    for(int i=0;i<n;i++)
    {
        vector<char>newrow;
        for(int j=0;j<n;j++)
        {
            newrow.push_back('.');
        }
        board.push_back(newrow);
    }

    nQueens(board,0);
    return 0;
}

/*
In your recursive function nQueens(board, row), if all issafe conditions fail for a particular row, the loop in that row ends, and the function simply returns to the previous recursive call. This is how recursion "backtracks."

When the function returns to the previous row, the loop in the previous row continues from where it left off. This is why the backtracking happens automatically in your code.
*/