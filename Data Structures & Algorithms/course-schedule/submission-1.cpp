class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses , 0);
        vector<vector<int>> adjGraph(numCourses);
        for(auto &it : prerequisites){
            adjGraph[it[0]].push_back(it[1]);
            indegree[it[1]]++;
        }
        queue<int> q;
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }

        int finishNodes = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            finishNodes++;
            for(auto &it : adjGraph[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }

        return finishNodes == numCourses;
    }
};
