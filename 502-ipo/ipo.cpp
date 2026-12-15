class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        priority_queue<int> max;
        vector<pair<int,int>> projects;
        int ind=0;
        int n=capital.size();
        for(int i=0;i<n;i++){
            projects.push_back({capital[i],profits[i]});
        }
        sort(projects.begin(),projects.end());
        while(k--){
            while(ind<n && w>=projects[ind].first){
                max.push(projects[ind].second);
                ind++;
            }
            if(max.empty()) break;
            int highestProfit=max.top();
            w+=highestProfit;
            max.pop();
        }
        return w;
    }
};

// class Solution {
// public:
//     int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
//         set<pair<int,int>> myset;
//         priority_queue<pair<int,int>> q;
//         for(int i=0;i<profits.size();i++){
//             q.push({profits[i],i});
//         }
//         while(k){
//             priority_queue<pair<int,int>> temp =q;
//             while(!temp.empty()){
//                 int ind=temp.top().second;
//                 if(w>=capital[ind] && myset.find(temp.top())==myset.end()){
//                     break;
//                 }
//                 temp.pop();
//             }
//             if(w<capital[temp.top().second]){
//                 break;
//             }
//             int curMax = temp.top().first;
//             if(myset.find(temp.top())==myset.end()){
//                  myset.insert(temp.top());
//                  w+=curMax;
//             }
           
//             k--;
//         }
//         return w;
//     }
// };
//O(n lon n) + O(K * n)
//O(n)  + O(n)