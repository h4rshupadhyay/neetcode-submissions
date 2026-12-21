class Solution {
public:
    vector<vector<int>> adjList;
    vector<int> visited;
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        adjList.assign(numCourses,{});
        for(vector<int> pq:prerequisites){
            adjList[pq[0]].push_back(pq[1]);
        }
        vector<bool> res;
        for(vector<int> query:queries){
            visited.assign(numCourses,0);
            res.push_back(dfsFind(query[0],query[1]));
        }
        return res;
    }
    bool dfsFind(int source, int target){
        if(visited[source]) return false;
        if(source == target) return true;
        visited[source] = 1;
        for(int child : adjList[source]){
            if(dfsFind(child,target)) return true;;
        }
        return false;
    }
};