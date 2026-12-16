class Solution {
public:
    vector<string> numpad = {"abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    vector<string> res;
    vector<string> letterCombinations(string digits) {
        backtrack(digits,0,"");
        return res;
    }
    void backtrack(string digits,int i,string s){
        if(i == digits.size()) {
            if(s!="")res.push_back(s);
            return;
        }

        int number = (digits[i]-'0')-2;
        // cout << number << " ";
        for(char c:numpad[number])
            backtrack(digits,i+1,s+c);
    }
};
