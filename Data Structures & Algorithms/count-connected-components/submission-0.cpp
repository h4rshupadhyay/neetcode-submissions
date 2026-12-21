class Solution {
public:
    vector<int> visited;
    vector<vector<int>> adjList;
    int countComponents(int n, vector<vector<int>>& edges) {
        visited.assign(n,0);
        adjList.assign(n,{});
        for(vector<int> edge:edges){
            adjList[edge[0]].push_back(edge[1]);
            adjList[edge[1]].push_back(edge[0]);
        }
        int cmps=0;
        for(int i=0;i<n;i++){
            if(visited[i] == 0){
                cmps++;
                dfs(i,-1);
            }
        }
        return cmps;
    }
    void dfs(int node,int parent){
        if(visited[node]) return;
        visited[node] = 1;
        for(int child:adjList[node]){
            if(child == parent) continue;
            dfs(child,node);
        }
    }
};
