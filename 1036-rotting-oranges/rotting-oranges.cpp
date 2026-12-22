class Solution {
public:
    bool isSafe(int i,int j,int n,int m){
        return i>=0 && j>=0 && i<n && j<m;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        queue<vector<int>> q;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        int x=INT_MAX,y=INT_MAX;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        int ans=-1;
        
            while(!q.empty()){
                int size=q.size();
                ans++;
                for(int i=0;i<size;i++){
                    auto it = q.front();
                    q.pop();
                    int r = it[0];
                    int c = it[1];
                    vector<vector<int>> grids = {{1,0},{0,1},{-1,0},{0,-1}};
                    for(auto g : grids){
                        int newRow = r+g[0];
                        int newCol = c+g[1];
                        if(isSafe(newRow,newCol,n,m) && grid[newRow][newCol]==1){
                            grid[newRow][newCol]=2;
                            q.push({newRow,newCol});
                        }
                    }
                }
            }
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        return ans==-1 ? 0 : ans;
    }
};