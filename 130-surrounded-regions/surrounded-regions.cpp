class Solution {
public:
    bool isSafe(int r,int c,int m,int n){
        return r>=0 && r<m && c>=0 && c<n;
    }
    void markConnectingCell(vector<vector<char>>& board,int r,int c,int m,int n){
        board[r][c]='$';
        vector<vector<int>> moves={{-1,0},{1,0},{0,-1},{0,1}};
        for(auto move : moves){
            int newR=r+move[0];
            int newC=c+move[1];
            if(isSafe(newR,newC,m,n) && board[newR][newC]=='O'){
                markConnectingCell(board,newR,newC,m,n);
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int m=board.size();
        int n=board[0].size();
        for(int r=0;r<m;r++){
            if(board[r][0]=='O'){
                markConnectingCell(board,r,0,m,n);
            }
            if(board[r][n-1]=='O'){
                markConnectingCell(board,r,n-1,m,n);
            }
        }
        for(int c=0;c<n;c++){
            if(board[0][c]=='O'){
                markConnectingCell(board,0,c,m,n);
            }
            if(board[m-1][c]=='O'){
                markConnectingCell(board,m-1,c,m,n);
            }
        }
        for(int r=0;r<m;r++){
            for(int c=0;c<n;c++){
                if(board[r][c]=='O'){
                    board[r][c]='X';
                }
                if(board[r][c]=='$'){
                    board[r][c]='O';
                }
            }
        }

    }
};