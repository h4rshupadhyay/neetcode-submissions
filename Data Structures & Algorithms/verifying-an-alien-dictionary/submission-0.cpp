class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        unordered_map<char,int> cMap;
        for(int i=0;i<order.size();i++){
            cMap[order[i]] = i;
        }
        cMap[' '] = -1;

        for(int i=1;i<words.size();i++){
            for(int j=0;j<max(words[i].size(),words[i-1].size());j++){
                char prevC,currC;
                if(j >= words[i].size()) currC = ' ';
                else currC = words[i][j];

                if(j >= words[i-1].size()) prevC = ' ';
                else prevC = words[i-1][j];
                
                if(cMap[prevC] > cMap[currC]) return false;
                else if(cMap[prevC] < cMap[currC]) break;
                else if(cMap[prevC] == cMap[currC]) continue;
            }
        }
        return true;
    }
};