class Solution {
public:
    bool dpFun(string& s,unordered_set<string>& wordSet,int ind,vector<int>& dp){
        if(ind==s.size()) return true;
        if(dp[ind]!=-1) return dp[ind];
        string tempStr;
        for(int i=ind;i<s.size();i++){
            tempStr.push_back(s[i]);
            if(wordSet.count(tempStr)){
                if(dpFun(s,wordSet,i+1,dp)){
                    return dp[ind]=true;
                }
            }
        }
        return dp[ind]=false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> wordSet;
        for(auto word : wordDict){
            wordSet.insert(word);
        }
        vector<int> dp(s.size(),-1);
        return dpFun(s,wordSet,0,dp);
    }
};