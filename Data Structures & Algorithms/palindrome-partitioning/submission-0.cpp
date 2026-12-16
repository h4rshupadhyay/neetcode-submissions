class Solution {
public:
    vector<vector<string>> res;
    vector<vector<string>> partition(string s) {
        vector<string> vec;
        backtrack(s,0,0,vec);
        return res;
    }
    void backtrack(string s,int start,int index,vector<string> vec){
        if(index == s.size()){
            string x = s.substr(start,index-start+1);
            if(isPalindrome(x)){
                vec.push_back(s.substr(start,(index-start+1)));
                res.push_back(vec);
            }
            return;
        }

        //make new partition
        string x = s.substr(start,index-start+1);
        if(isPalindrome(x)){
            vec.push_back(s.substr(start,(index-start+1)));
            backtrack(s,index+1,index+1,vec);
            vec.pop_back();
        }
        //add to existing partition
        backtrack(s,start,index+1,vec);

        
    }
    bool isPalindrome(string s){
        if(s=="") return false;
        string rev = s; reverse(rev.begin(),rev.end());
        return rev == s;
    }
};
