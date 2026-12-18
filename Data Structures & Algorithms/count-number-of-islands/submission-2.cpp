class Solution {
public:
    vector<vector<char>> grid;
    int numIslands(vector<vector<char>>& grid) {
        this->grid = grid;
        int counter = 0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(this->grid[i][j] == '1'){
                    cout << i << " " << j <<  " FLAG" << "\n";
                    counter++;
                    dfs(i,j);
                }
            }
        }
        return counter;
    }
    void dfs(int i,int j){
        if(i<0 || j<0 || i >= grid.size() || j >= grid[0].size() || grid[i][j] == '0') return ;

        grid[i][j] = '0';
        dfs(i-1,j);
        dfs(i+1,j);
        dfs(i,j-1);
        dfs(i,j+1);
    }
};
