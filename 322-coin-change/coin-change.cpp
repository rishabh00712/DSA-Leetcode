class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, -1);
        dp[amount]=0;
        for(int i=amount-1;i>=0;i--){
            int mini=INT_MAX;
            for(auto coin : coins){
                int temp=INT_MAX;
                if(coin<=amount-i && dp[i+coin]!=-1){
                    temp=1+dp[i+coin];
                }
                mini=min(mini,temp);
            }
            if(mini!=INT_MAX) dp[i]=mini;   
        }
        return dp[0];
    }
};
// class Solution {
// public:
//     int dpFun(vector<int>& coins, int rem, vector<int>& dp) {
//         if (rem < 0) return INT_MAX;
//         if (rem == 0) return 0;
//         if (dp[rem] != -1) return dp[rem];

//         int mini = INT_MAX;
//         for (int coin : coins) {
//             int temp = dpFun(coins, rem - coin, dp);
//             if (temp != INT_MAX) {
//                 mini = min(mini, temp + 1);
//             }
//         }
//         return dp[rem] = mini;
//     }

//     int coinChange(vector<int>& coins, int amount) {
//         vector<int> dp(amount + 1, -1);
//         int res = dpFun(coins, amount, dp);
//         return res == INT_MAX ? -1 : res;
//     }
// };
