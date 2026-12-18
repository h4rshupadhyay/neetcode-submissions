class Solution {
public:
    vector<vector<int>> grid;
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        this->grid = grid;
        int maxArea = 0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(this->grid[i][j] == 1){
                    maxArea = max(dfs(i,j),maxArea);
                }
            }
        }
        return maxArea;
    }
    int dfs(int i,int j){
        if(i < 0 || i>= grid.size() || j < 0 || j>=grid[0].size() || grid[i][j] == 0) return 0;

        grid[i][j] = 0;

        return 1 + dfs(i,j-1) + dfs(i,j+1) + dfs(i-1,j) + dfs(i+1,j);
    }
};
