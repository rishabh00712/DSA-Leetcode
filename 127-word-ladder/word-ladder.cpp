class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> myset;
        queue<string> q;
        for(auto word : wordList){
            myset.insert(word);
        }
        q.push(beginWord);
        myset.erase(beginWord);
        int steps=0;
        while(!q.empty()){
            steps++;
            int size=q.size();
            for(int i=0;i<size;i++){
                string curWord = q.front();
                if(curWord==endWord) return steps;
                for(int j=0;j<curWord.size();j++){
                    char curChar=curWord[j];
                    for(char k='a';k<='z';k++){
                        curWord[j]=k;
                        if(myset.count(curWord)){
                            q.push(curWord);
                            myset.erase(curWord);
                        }
                    }
                    curWord[j]=curChar;
                }
                q.pop();
            }
        }
        return 0;
    }
};