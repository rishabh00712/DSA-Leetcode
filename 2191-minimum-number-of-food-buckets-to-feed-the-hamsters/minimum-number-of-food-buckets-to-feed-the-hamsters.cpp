class Solution {
public:
    bool alreadyFeeded(string hamsters,int i,int n){
        if(i==0){
            return  hamsters[i+1]=='F';
        }
        if(i==n-1) return hamsters[i-1]=='F';
        return hamsters[i+1]=='F' || hamsters[i-1]=='F';
    }
    int minimumBuckets(string hamsters) {

        int n=hamsters.size();
        if(n==1) {
            if(hamsters[0]=='.'){
                return 0;
            }
            return -1;
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(alreadyFeeded(hamsters,i,n)) continue;
                bool canPutRight=false;
                bool canPutLeft=false;
                if(i!=0 && hamsters[i-1]=='.'){
                    canPutLeft=true;
                }
                if(i!=n-1 && hamsters[i+1]=='.'){
                    canPutRight=true;
                }
                if(!canPutRight && !canPutLeft) return -1;
                if(canPutRight){
                    hamsters[i+1]='F';
                }
                if(canPutLeft){
                    hamsters[i-1]='F';
                }
                ans++;
            }
        }
        return ans;
    }
};