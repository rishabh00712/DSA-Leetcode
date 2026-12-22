class Solution {
public:
    bool courseTraversal(vector<vector<int>>& corGraph,int curCor,vector<int>& vis){
        if(vis[curCor]==1) return false;
        if(vis[curCor]==2) return true;
        vis[curCor]=1;
        for(auto nextCor : corGraph[curCor]){
            if(!courseTraversal(corGraph,nextCor,vis)) {
                vis[curCor]=0;
                return false;
            }
        }
        vis[curCor]=2;
        return true;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> vis(numCourses,0);
        vector<vector<int>> corGraph(numCourses+1);
        for(auto cours : prerequisites){
            int first=cours[0];
            int second=cours[1];
            corGraph[first].push_back(second);
        }
        for(int i=0;i<numCourses;i++){
            if(!courseTraversal(corGraph,i,vis)) return false;
        }
        return true;
    }
};