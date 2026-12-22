class Solution {
public:
    int minDeletion(string s, int k) {
        int count=0;
       vector<int> arr(26,0);
        for(char c : s){
            if(arr[c-'a']==0) count++;
            arr[c-'a']++;
        }
        if(count<=k) return 0;
        sort(arr.begin(),arr.end());
        int ope=0;
        for(int num : arr){
            if(num ==0) continue;
            if(k!=count){
                ope+=num;
                count--;
            }else{
                break;
            }
        }
        return ope;
    }
};