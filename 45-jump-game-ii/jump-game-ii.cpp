class Solution {
public:
//  int dpfun(vector<int>& nums,int ind,int n,vector<int>& dp){
//         if(ind >=n-1){
//             return 0;
//         }
//         int mini=INT_MAX;
//         if(dp[ind]!=-1) return dp[ind];
//         for(int i=1;i<=nums[ind];i++){
//            int  nextIndex=ind+i;
          
//                 int temp = dpfun(nums, nextIndex, n,dp);
//                 if (temp != INT_MAX)
//                     mini = min(mini, 1 + temp);
            
                
//         }
//         return dp[ind]=mini;
//     }
//     int jump(vector<int>& nums) {
//         int n=nums.size();
//         vector<int> dp(n,-1);
//         return dpfun(nums,0,n,dp);
//     }
    int jump(vector<int>& nums) {
        // for(int i=1;i<nums.size();i++){
        //     nums[i]=max(i+nums[i],nums[i-1]);
        // }
        // int ans=0;
        // int i=0;
        // int n=nums.size()-1;
        // while(i<n){
        //     ans++;
        //     i=nums[i];
        // }
        // return ans;//O(n)-- time 
        // //O(1) space
        int n=nums.size();
        vector<int> dp(n,0);
        for(int i=n-2;i>=0;i--){
            int miniJump=INT_MAX;
            for(int j=1;j<=nums[i];j++){
                if(i+j<n && dp[i+j]!=INT_MAX){
                    miniJump=min(miniJump,1+dp[i+j]);
                }
            }
            
            dp[i]=miniJump;
        }
        return dp[0];
    }
};// 1 2 3 4