class Solution {
public:
    vector<vector<char>> grid;
    vector<vector<bool>> visited;
    int numIslands(vector<vector<char>>& grid) {
        this->grid = grid;
        visited = vector<vector<bool>>(grid.size(),vector<bool>(grid[0].size(),false));
        int counter = 0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j] == '1' && visited[i][j]==false){
                    // cout << i << " " << j <<  " FLAG" << "\n";
                    counter++;
                    dfs(i,j);
                }
            }
        }
        return counter;
    }
    void dfs(int i,int j){
        if(i >= grid.size() || j >= grid[0].size() || visited[i][j] || grid[i][j] == '0') return ;

        visited[i][j] = true;
        dfs(i-1,j);
        dfs(i+1,j);
        dfs(i,j-1);
        dfs(i,j+1);
    }
};
