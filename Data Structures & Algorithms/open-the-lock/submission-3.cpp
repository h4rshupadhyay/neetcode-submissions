class Solution {
public:

    int openLock(vector<string>& deadends, string target) {
        unordered_map<string,int> stepsArr;
        unordered_set<string> deadendMap;
        queue<string> q;

        stepsArr["0000"] = 0;
        for(string s:deadends){
            deadendMap.insert(s);
        }
        q.push("0000");
        if(deadendMap.find("0000") != deadendMap.end()) return -1;
        while(!q.empty()){
            string front = q.front();
            if(front == target) return stepsArr[target];
            q.pop();

            for(int i=0;i<4;i++){
                string x = front;
                x[i] = char((front[i] - '0' - 1 + 10)%10 + '0');
                if(deadendMap.find(x) == deadendMap.end() && stepsArr.find(x) == stepsArr.end()){ 
                    stepsArr[x] = stepsArr[front]+1;
                    q.push(x);
                }
                x[i] = char((front[i] - '0' + 1 + 10)%10 + '0');
                if(deadendMap.find(x) == deadendMap.end() && stepsArr.find(x) == stepsArr.end()){
                    stepsArr[x] = stepsArr[front]+1;
                    q.push(x);
                }
            }            
        };
        return (stepsArr.find(target) == stepsArr.end())?-1:stepsArr[target];
    }
};