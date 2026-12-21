class Solution {
public:
    vector<vector<int>> adjList;
    vector<int> visited;
    int reached = 0;
    bool validTree(int n, vector<vector<int>>& edges) {
        visited = vector<int>(n,0);
        adjList.resize(n);
        for(vector<int> edge: edges){
            adjList[edge[0]].push_back(edge[1]); 
            adjList[edge[1]].push_back(edge[0]);
        }

        return dfs(0,-1) && reached == n;
    }

    bool dfs(int node,int parent){
        visited[node] = 1;
        reached++;
        for(int childNode :adjList[node]){
            if(childNode == parent) continue;
            else if(visited[childNode] || !dfs(childNode,node)) return false;
        }
        return true;
    }
};
