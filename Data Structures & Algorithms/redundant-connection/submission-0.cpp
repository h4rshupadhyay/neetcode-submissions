class DSU{
    vector<int> parent;
    vector<int> size;
public:
    DSU(int n){
        parent.resize(n+1);
        size.assign(n+1,1);
        for(int i=0;i<=n;i++){
            parent[i] = i;
        }
    }

    int find(int x){
        if(x != parent[x]){
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int a,int b){
        int pa = find(a);
        int pb = find(b);
        if(pa == pb) return false;
        if(size[pb] > size[pa]) swap(pa,pb);
        size[pa] += size[pb];
        parent[pb] = pa;
        return true;
    }
};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        DSU dsu(edges.size());
        vector<int> res(2);
        for(vector<int> edge:edges){
            if(!dsu.unite(edge[0],edge[1])){
                res[0] = edge[0];
                res[1] = edge[1];
            }
        }

        return res;
    }
};
