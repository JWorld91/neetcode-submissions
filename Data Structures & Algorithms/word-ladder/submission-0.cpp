class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(find(wordList.begin(), wordList.end(), endWord) == wordList.end() || beginWord == endWord){
            return 0;
        }

        
        unordered_map<string,int> wordMp;
        int n = wordList.size();
        int m = wordList[0].size();
        vector<vector<int>> adj(n);

        for(int i=0;i<n;i++){
            wordMp[wordList[i]] = i;
        }

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int diff = 0;
                for(int k=0;k<m;k++){
                    if(wordList[i][k] != wordList[j][k]){
                        diff++;
                    }
                }
                if(diff == 1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        queue<int> q;
        unordered_set<int> vis;
        int res=1;
        for(int i=0;i<m;i++){
            for(char c = 'a'; c<= 'z' ; c++){
                if(c == beginWord[i]){
                    continue;
                }

                string word = beginWord.substr(0,i) + c + beginWord.substr(i+1);
                if(wordMp.find(word) != wordMp.end() && vis.find(wordMp[word]) == vis.end()){
                    q.push(wordMp[word]);
                    vis.insert(wordMp[word]);
                }
            }
        }

        while(!q.empty()){
            res++;
            int sz = q.size();
            for(int i=0;i<sz;i++){
                int node = q.front();
                q.pop();
                if(wordList[node] == endWord){
                    return res;
                }
                for(int nei : adj[node]){
                    if(!vis.count(nei)){
                        vis.insert(nei);
                        q.push(nei);
                    }
                }
            }
        }

        return 0;

    }
};
