class Solution {
public:
    bool isSafe(int r,int c,int m,int n){
        return r>=0 && r<m && c>=0 && c<n;
    }
    void findConnectingLand(vector<vector<char>>& grid,vector<vector<int>>& vis,int r,int c,int m,int n){
        vis[r][c]=1;
        vector<vector<int>> moves={{-1,0},{0,-1},{1,0},{0,1}};
        for(auto move : moves){
            int newR=r+move[0];
            int newC=c+move[1];
            if(isSafe(newR,newC,m,n) && vis[newR][newC]==0 && grid[newR][newC]=='1'){
                findConnectingLand(grid,vis,newR,newC,m,n);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        int island=0;
        for(int r=0;r<m;r++){
            for(int c=0;c<n;c++){
                if(vis[r][c]==0 && grid[r][c]=='1'){
                    island++;
                    findConnectingLand(grid,vis,r,c,m,n);
                }
            }
        }
        return island;
    }
};