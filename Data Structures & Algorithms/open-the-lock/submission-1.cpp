class Solution {
public: 
    vector<string> childLocks(string lock){
        vector<string> reslocks;
        for(int i=0;i<4;i++){
            string nextlock = lock;
            nextlock[i] = (nextlock[i]-'0' + 1)%10+'0';
            reslocks.push_back(nextlock);

            nextlock = lock;
            nextlock[i] = (nextlock[i]-'0' - 1 + 10)%10 + '0';
            reslocks.push_back(nextlock);
        }
        return reslocks;
    }    
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> seen(deadends.begin(), deadends.end());
        if(seen.count("0000"))return -1;
        queue<pair<string,int>> q;
        q.push({"0000",0});
        seen.insert("0000");
        while(!q.empty()){
            pair<string,int> p = q.front();
            q.pop();
            string lock = p.first;
            int turns = p.second;
            if(lock == target)return turns;
            for(string nl : childLocks(lock)){
                if(!seen.count(nl)){
                    seen.insert(nl);
                    q.push({nl,turns+1});
                }
            }
        }
        return -1;
    }
};