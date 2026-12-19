class Solution {
public:
    vector<vector<int>> retain;
    int ROWS,COLS;
    void solve(vector<vector<char>>& board) {
        ROWS = board.size();
        COLS = board[0].size();
        retain = vector<vector<int>>(ROWS,vector<int>(COLS,0));
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(i==0 || i==(ROWS-1) || j==0 || j==(COLS-1)){
                    // cout << i << " " << j << "\n";
                    if(board[i][j] == 'O'){
                        dfs(i,j,board);
                    }
                }
            }
        }
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                // cout << retain[i][j];
                if(!retain[i][j]) board[i][j] ='X';
            }
            // cout << endl;
        }
    }
    void dfs(int i,int j,vector<vector<char>>& board){
        if(i<0 || j<0 || i>=ROWS || j>=COLS || board[i][j] == 'X' || retain[i][j]) return;

        retain[i][j] = 1;
        dfs(i+1,j,board);
        dfs(i-1,j,board);
        dfs(i,j+1,board);
        dfs(i,j-1,board);
    }
};