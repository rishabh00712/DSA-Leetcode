class Solution {
public:
    bool isSafe(int r,int c,int m,int n){
        return r>=0 && r<m && c>=0 && c<n;
    }
    void findConnectingLand(vector<vector<char>>& grid,int r,int c,int m,int n){
        grid[r][c]='$';
        vector<vector<int>> moves={{-1,0},{0,-1},{1,0},{0,1}};
        for(auto move : moves){
            int newR=r+move[0];
            int newC=c+move[1];
            if(isSafe(newR,newC,m,n) && grid[newR][newC]=='1'){
                findConnectingLand(grid,newR,newC,m,n);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        //vector<vector<int>> vis(m,vector<int>(n,0));
        int island=0;
        for(int r=0;r<m;r++){
            for(int c=0;c<n;c++){
                if(grid[r][c]=='1'){
                    island++;
                    findConnectingLand(grid,r,c,m,n);
                }
            }
        }
        return island;
    }
};