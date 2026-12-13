class Solution {
public:
    int n,k;
    vector<vector<int>> res;

    vector<vector<int>> combine(int a, int b) {
        n = a;
        k = b;
        vector<int> vec;
        backtrack(1,0,vec);
        return res;
    }
    void backtrack(int i,int count,vector<int>& vec){
        // for(int i:vec) cout << i << " ";
        // cout << "\n";
        if(count == k){
            res.push_back(vec);
            return;
        }
        if(i > n) {
            // cout << "FLAG!!" << i << "\n";
            return;
        }
        if(count-k > n-i) return;

        vec.push_back(i);
        //including this element
        backtrack(i+1,count+1,vec);
        vec.pop_back();
        //not including this element
        backtrack(i+1,count,vec);

    }

};