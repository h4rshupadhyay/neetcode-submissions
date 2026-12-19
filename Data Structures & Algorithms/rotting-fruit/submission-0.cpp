class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int ROWS = grid.size();
        int COLS = grid[0].size();
        vector<vector<int>> minutes(ROWS,vector<int>(COLS,INT_MAX));


        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(grid[i][j] == 2){
                    minutes[i][j] = 0;
                    q.push({i,j});
                }
            }
        }

        int directions[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
        int duration = 0;

        while(!q.empty()){
            auto [row,col] = q.front();
            q.pop();
            for(auto& dir:directions){
                int nr = row + dir[0];
                int nc = col + dir[1];

                if(nr >= 0 && nr < ROWS && nc >= 0 && nc < COLS && grid[nr][nc] == 1 && minutes[nr][nc] > minutes[row][col] + 1){
                    minutes[nr][nc] = minutes[row][col] + 1;
                    grid[nr][nc] = 2;
                    q.push({nr,nc});
                    duration = max(minutes[nr][nc],duration);
                }
            }
        }
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(grid[i][j] == 1) return -1;
            }
        }
        return duration;

    }
};
