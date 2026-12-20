class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjList(numCourses);
        vector<int> indegree(numCourses,0);

        for(vector<int> pq:prerequisites){
            indegree[pq[0]]++;
            adjList[pq[1]].push_back(pq[0]);
        }
        queue<int> q;
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0) q.push(i);
        }
        vector<int> res;
        int finished = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            finished++;
            res.push_back(node);
            for(int x:adjList[node]){
                indegree[x]--;
                if(indegree[x] == 0) q.push(x);
            }
        }
        if(finished == numCourses) return res;
        else return vector<int>();
    }
};
