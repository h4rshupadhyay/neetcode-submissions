class Solution {
public:
    vector<vector<int>> adjList;
    vector<int> indegree;
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        adjList = vector<vector<int>>(numCourses);
        indegree = vector<int>(numCourses,0);
        for(int i=0;i<prerequisites.size();i++){
            indegree[prerequisites[i][0]]++;
            adjList[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        queue<int> q;
        for(int i=0;i<numCourses;i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        int finish = 0;
        while(!q.empty()){
            int front = q.front();
            q.pop();
            finish++;
            for(int children:adjList[front]){
                indegree[children]--;
                if(indegree[children] == 0){
                    q.push(children);
                }
            }
        }
        return finish == numCourses;
    }
};
