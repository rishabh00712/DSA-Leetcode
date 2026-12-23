class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> m;
        for (const auto& str : strs) {
            string key(26, 0);          // 26 boxes
            for (char c : str) key[c - 'a']++;
            m[key].push_back(str);
        }
        vector<vector<string>> ans;
        for (auto& it : m) ans.push_back(move(it.second));
        return ans;
    }
};
// class Solution {
// public:
//     vector<vector<string>> groupAnagrams(vector<string>& strs) {
//         unordered_map<string,vector<string>> m;
//         for(auto str : strs){
//             string temp = str;
//             sort(temp.begin(),temp.end());
//             m[temp].push_back(str);
//         }
//         vector<vector<string>> ans;
//         for(auto it : m){
//             ans.push_back(it.second);
//         }
//         return ans;
//     }
// };

// class Solution {
// public:
//         bool isAnagram(string s, string t) {
//         if(s.size()!=t.size()) return false;
//         vector<int> checker(26,0);
//         for(auto c : s){
//             checker[c-'a']++;
//         }
//         for(auto c : t){
//             if(checker[c-'a']<=0){
//                 return false;
//             }
//             checker[c-'a']--;
//         }
//         return true;
//     }
//     vector<vector<string>> groupAnagrams(vector<string>& strs) {
//         vector<vector<string>> ans;
//         for(int i=0;i<strs.size();i++){
//             vector<string> temp;
//             temp.push_back(strs[i]);
//             for(int j=i+1;j<strs.size();j++){
//                 if(isAnagram(strs[i],strs[j])){
//                     temp.push_back(strs[j]);
//                     strs.erase(strs.begin() + j);
//                 }
//             }
//             ans.push_back(temp);
//         }
//         return ans;
//     }
// };

// time O(n*m)
// n=size of strs
// m = max size of strs[i]