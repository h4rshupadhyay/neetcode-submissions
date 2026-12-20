class Solution {
public:
    vector<int> visited;
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> children(numCourses);
        for(vector<int> pq:prerequisites){
            children[pq[1]].push_back(pq[0]);
        }
        for(int i=0;i<numCourses;i++){
            visited = vector<int>(numCourses,0);
            bool flag = dfs(children,i,i);
            // cout << flag << " ";
            if(!flag) return false;
            // cout << "\n";
        }
        return true;
    }
    bool dfs(vector<vector<int>>& children,int root,int initialRoot){
        // cout << root << " " << visited[root] << " | ";
        if(visited[root]) return false;
        if(children[root].empty()) return true;


        visited[root] = 1;
        for(int child:children[root]){
            if(!dfs(children,child,initialRoot)) return false;
        }
        visited[root] = 0;
        children[root].clear();
        return true;
    }
};
