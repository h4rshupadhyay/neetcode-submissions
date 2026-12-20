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
        if(children[root].empty()) return true;
        if(visited[root]){
            return root != initialRoot;
        } 

        visited[root] = 1;

        bool flag = true;
        for(int child:children[root]){
            flag &= dfs(children,child,initialRoot);
            if(!flag) return false;
        }
        return flag;
    }
};
