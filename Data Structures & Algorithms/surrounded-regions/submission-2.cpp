class Solution {
public:
    int ROWS,COLS;
    void solve(vector<vector<char>>& board) {
        ROWS = board.size();
        COLS = board[0].size();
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
                // cout << board[i][j];
                if(board[i][j] == 'S') board[i][j] ='O';
                else board[i][j] = 'X';
            }
            // cout << endl;
        }
    }
    void dfs(int i,int j,vector<vector<char>>& board){
        if(i<0 || j<0 || i>=ROWS || j>=COLS || board[i][j] == 'X' || board[i][j] == 'S') return;

        board[i][j] = 'S';
        dfs(i+1,j,board);
        dfs(i-1,j,board);
        dfs(i,j+1,board);
        dfs(i,j-1,board);
    }
};