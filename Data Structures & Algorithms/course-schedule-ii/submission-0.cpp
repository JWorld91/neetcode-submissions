class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses,0);
        vector<vector<int>> adjGraph(numCourses);
        for(auto &it : prerequisites){
            indegree[it[1]]++;
            adjGraph[it[0]].push_back(it[1]);
        }

        queue<int> q;
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }

        int finish = 0;
        vector<int> res(numCourses);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            res[numCourses - finish - 1] = node;
            finish++;
            for(auto &it : adjGraph[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }
        if(finish != numCourses)return {};
        return res;
    }
};
