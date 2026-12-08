class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum=0,n=nums.size(),curSum=0,absMin=INT_MAX,ans=-1;
        for(auto num : nums){
            totalSum+=num;
        }
        for(int i=0;i<n;i++){
            curSum+=nums[i];
            long long remSum=totalSum-curSum;
            long long curAvg=curSum/(i+1);
            long long remAvg=0;
            if((n-i-1)>0){
                remAvg=remSum/(n-i-1);
            }
            long long absDiff=abs(curAvg-remAvg);
            //cout<<curSum<<" "<<remSum<<" "<<curAvg<<" "<<remAvg<<endl;
            if(absDiff<absMin){
                absMin=absDiff;
                ans=i;
            }
        }
        return ans;
    }
};