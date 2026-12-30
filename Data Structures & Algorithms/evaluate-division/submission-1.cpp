class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        int count = 0;
        unordered_map<string,int> mapEdgeNumbers;
        for(int i=0;i<equations.size();i++){
            if(mapEdgeNumbers.find(equations[i][0]) == mapEdgeNumbers.end()) {
                mapEdgeNumbers[equations[i][0]] = count++;
            }
            if(mapEdgeNumbers.find(equations[i][1]) == mapEdgeNumbers.end()) {
                mapEdgeNumbers[equations[i][1]] = count++;
            }
        }

        // to check if mapping is correct

        // for(const auto& it:mapEdgeNumbers){
        //     cout << it.first << " " << it.second << "\n";
        // }
        // cout << "\n\n";
        
        vector<pair<int,double>> adj[count];

        for(int i=0;i<equations.size();i++){
            adj[mapEdgeNumbers[equations[i][0]]].push_back({mapEdgeNumbers[equations[i][1]],values[i]});
            if(values[i] != 0) adj[mapEdgeNumbers[equations[i][1]]].push_back({mapEdgeNumbers[equations[i][0]],1.0/values[i]});
        }
        
        //check if adjacency list is correctly written or not;
        // for(int i=0;i<count;i++){
        //     cout << i << "-> ";
        //     for(const auto& it:adj[i]){
        //         cout << "{" << it.first << "," << it.second << "} ";
        //     }
        //     cout << "\n";
        // }
        
        vector<double> res;
        //now have to apply bfs from query[0][0] and find the path to query[0][1]
        // cout << "QUERIES\n"; 
        for(int i=0;i<queries.size();i++){
            if(mapEdgeNumbers.find(queries[i][0]) == mapEdgeNumbers.end() || mapEdgeNumbers.find(queries[i][1]) == mapEdgeNumbers.end()){
                res.push_back(-1);
                continue;
            }
            //convert queries in number to display
            // cout << mapEdgeNumbers[queries[i][0]] << " " << mapEdgeNumbers[queries[i][1]] << "\n";

            if(queries[i][0] == queries[i][1]){
                res.push_back(1.0);
                continue;
            } 
            // cout << "BFS for query\n";
            queue<int> q;
            q.push(mapEdgeNumbers[queries[i][0]]);
            vector<double> visited(count,-1);
            visited[mapEdgeNumbers[queries[i][0]]] = 1;
            while(!q.empty()){
                int front = q.front();
                double cost = visited[front];
                // cout << front << " " << cost << "\n";
                q.pop();
                for(const auto& it:adj[front]){
                    if(visited[it.first] != -1) continue;
                    visited[it.first] = cost * it.second;
                    q.push(it.first);
                }
            }
            // cout << "\n";
            res.push_back(visited[mapEdgeNumbers[queries[i][1]]]);
        }
        return res;
    }
};