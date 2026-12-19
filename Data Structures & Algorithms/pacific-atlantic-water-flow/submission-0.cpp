class Solution {
public:
    vector<vector<int>> heights;
    vector<vector<int>> visited;
    vector<vector<int>> pacific;
    vector<vector<int>> atlantic;
    int ROWS,COLS;
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        this->heights = heights;
        vector<vector<int>> res;
        ROWS = heights.size();
        COLS = heights[0].size();
        visited= vector<vector<int>>(ROWS,vector<int>(COLS,0));

        //firslty we'll use dfs to check for Pacific 
        //perform dfs on the left and right edge
        pacific = vector<vector<int>>(ROWS,vector<int>(COLS,0));
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(i==0 || j==0){
                    pacific[i][j] = 1;
                    if(!visited[i][j])
                        dfsPacific(i,j,heights[i][j]);
                }

            }
        }
        visited= vector<vector<int>>(ROWS,vector<int>(COLS,0));
        atlantic = vector<vector<int>>(ROWS,vector<int>(COLS,0));
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(i==ROWS-1 || j==COLS-1){
                    atlantic[i][j] = 1;
                    if(!visited[i][j])
                        dfsAtlantic(i,j,heights[i][j]);
                }

            }
        }

        // cout << "ATLANTIC\n";
        // for(int i=0;i<ROWS;i++){
        //     for(int j=0;j<COLS;j++){
        //         cout << atlantic[i][j];
        //     }
        //     cout << "\n";
        // }
        // cout << "PACIFIC\n";
        // for(int i=0;i<ROWS;i++){
        //     for(int j=0;j<COLS;j++){
        //         cout << pacific[i][j];
        //     }
        //     cout << "\n";
        // }

        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(pacific[i][j] && atlantic[i][j]){
                    res.push_back(vector<int>{i,j});
                }
            }
        }
        return res;
    }
    void dfsPacific(int i,int j,int seaLevel){
        if(i<0 || j<0 || i>=ROWS || j>=COLS || visited[i][j] || heights[i][j] < seaLevel) return;

        if(heights[i][j] >= seaLevel) pacific[i][j] = 1;
        seaLevel = heights[i][j];
        visited[i][j] = 1;

        dfsPacific(i+1,j,seaLevel);
        dfsPacific(i-1,j,seaLevel);
        dfsPacific(i,j+1,seaLevel);
        dfsPacific(i,j-1,seaLevel);
    }
    void dfsAtlantic(int i,int j,int seaLevel){
        if(i<0 || j<0 || i>=ROWS || j>=COLS || visited[i][j] || heights[i][j] < seaLevel) return;

        if(heights[i][j] >= seaLevel) atlantic[i][j] = 1;
        seaLevel = heights[i][j];
        visited[i][j] = 1;

        dfsAtlantic(i+1,j,seaLevel);
        dfsAtlantic(i-1,j,seaLevel);
        dfsAtlantic(i,j+1,seaLevel);
        dfsAtlantic(i,j-1,seaLevel);
    }

};
