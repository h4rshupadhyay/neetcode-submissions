class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0) q.push({i,j});
            }
        }

        int directions[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

        while(!q.empty()){
            auto [row,col] = q.front();
            q.pop();
            for(auto& dir:directions){
                int nr = row + dir[0];
                int nc = col + dir[1];
                if(nr >= 0 && nc >= 0 && nr < grid.size() && nc < grid[0].size() && grid[nr][nc] != -1 && grid[nr][nc] > (1+grid[row][col])){
                    grid[nr][nc] = 1 + grid[row][col];
                    q.push({nr,nc});
                }
            }
            cout << "\n";
        }

    }
};
