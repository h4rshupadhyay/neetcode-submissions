class DSU {
    vector<int> parent;
    vector<int> size;  
public:
    DSU(int n){
        parent.resize(n);
        size.resize(n);
        for(int i=0;i<n;i++){
            parent[i] = i;
            size[i] = 1;
        }
    }

    int find(int x){
        if(x != parent[x]) x = find(parent[x]);
        return x;
    }

    bool  unite(int a,int b){
        int pa = find(a);
        int pb = find(b);

        if(pa == pb) return false;

        if(size[pa] < size[pb]) swap(pa,pb);
        size[pa] += size[pb];
        parent[pb] = pa;
        return true;
    }
};
class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        DSU dsu(n);
        unordered_map<string,int> mapMailUser;
        for(int i=0;i<n;i++){
            for(int j=1;j<accounts[i].size();j++){
                if(mapMailUser.find(accounts[i][j]) == mapMailUser.end()){
                    mapMailUser[accounts[i][j]] = i;
                }
                else {
                    dsu.unite(mapMailUser[accounts[i][j]],i);
                }
            }
        }
        vector<vector<string>> res;
        vector<string> mergedMail[n];
        for(const auto& it:mapMailUser){
            string mail = it.first;
            int node = dsu.find(it.second);
            mergedMail[node].push_back(mail);
        }
        for(int i=0;i<n;i++){
            if(mergedMail[i].empty()) continue;
            vector<string> temp;
            temp.push_back(accounts[i][0]);
            sort(mergedMail[i].begin(),mergedMail[i].end());
            for(string s:mergedMail[i]){
                temp.push_back(s);
            }

            res.push_back(temp);
        }
        return res;
    }
};