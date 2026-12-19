class Solution {
public:
    vector<vector<int>> heights;
    vector<vector<int>> pacific;
    vector<vector<int>> atlantic;
    int ROWS,COLS;
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        this->heights = heights;
        vector<vector<int>> res;
        ROWS = heights.size();
        COLS = heights[0].size();

        //firslty we'll use dfs to check for Pacific 
        //perform dfs on the left and right edge
        pacific = vector<vector<int>>(ROWS,vector<int>(COLS,0));
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(i==0 || j==0){
                    if(!pacific[i][j]){
                        dfsPacific(i,j,heights[i][j]);
                    }
                }

            }
        }
        atlantic = vector<vector<int>>(ROWS,vector<int>(COLS,0));
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(i==ROWS-1 || j==COLS-1){
                    if(!atlantic[i][j]){
                        dfsAtlantic(i,j,heights[i][j]);
                    }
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
        if(i<0 || j<0 || i>=ROWS || j>=COLS || pacific[i][j] || heights[i][j] < seaLevel) return;

        pacific[i][j] = 1;
        seaLevel = heights[i][j];

        dfsPacific(i+1,j,seaLevel);
        dfsPacific(i-1,j,seaLevel);
        dfsPacific(i,j+1,seaLevel);
        dfsPacific(i,j-1,seaLevel);
    }
    void dfsAtlantic(int i,int j,int seaLevel){
        if(i<0 || j<0 || i>=ROWS || j>=COLS || atlantic[i][j] || heights[i][j] < seaLevel) return;

        atlantic[i][j] = 1;
        seaLevel = heights[i][j];

        dfsAtlantic(i+1,j,seaLevel);
        dfsAtlantic(i-1,j,seaLevel);
        dfsAtlantic(i,j+1,seaLevel);
        dfsAtlantic(i,j-1,seaLevel);
    }

};
