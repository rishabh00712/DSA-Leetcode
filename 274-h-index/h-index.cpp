class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        sort(citations.begin(),citations.end(),greater<int>());
        for(int i=0;i<n;i++){
            if(citations[i]<i+1){
                return i;
            }
        }
        return n;
    }
};

// class Solution {
// public:
//     int hIndex(vector<int>& citations) {
//         int n=citations.size();
//         sort(citations.begin(),citations.end());
//         for(int i=n-1;i>=0;i--){
            
//             if(citations[i]<n-i){
//                 return n-i-1;
//             }
//         }
//         return n;
//     }
// };