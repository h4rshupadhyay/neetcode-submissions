class DSU {
    public:
    vector<int> size,parent;
    DSU(int n){
        parent.resize(n+1);
        size.resize(n+1);

        for(int i=0;i<n+1;i++){
            size[i] = 0;
            parent[i] = i;
        }
    }
    int find(int x){
        if(parent[x] != x){
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int a,int b){
        int pa = find(a);
        int pb = find(b);
        if(pa == pb) return false;

        if(size[pb] > size[pa]) swap(pa,pb);
        
        size[pa] += size[pb];
        parent[pb] = pa;
        
        return true;
    }

};

class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        DSU dsu(grid.size() * grid[0].size());
        int rows = grid.size();
        int cols = grid[0].size();

        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                dsu.size[i*cols + j] = grid[i][j];
            }
        }


        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j] == 1){
                    if(i-1 >= 0 && grid[i-1][j] == 1)
                        dsu.unite((i-1)*cols + j,i*cols + j);
                    if(j-1 >= 0 && grid[i][j-1] == 1)
                        dsu.unite(i*cols + j, i*cols + j-1);
                    if(i+1 < rows  && grid[i+1][j] == 1)
                        dsu.unite((i+1)*cols + j,i*cols + j);
                    if(j+1 < cols && grid[i][j+1] == 1)
                        dsu.unite(i*cols + j, i*cols + j+1);
                }
            }
        }
        int maxArea = 0;
        for(int x:dsu.size){
            maxArea = max(maxArea,x);
        }      
        return maxArea;
    }
};
