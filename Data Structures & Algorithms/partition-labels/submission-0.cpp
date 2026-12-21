class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int> count;
        vector<int> res;
        int i = 0, len = s.length();
        for(int j=0;j<len;j++){
            char c = s[j];
            count[c] = j;
        }

        int curLen = 0,goal = 0;
        while(i < len){
            char c = s[i];
            goal = max(goal,count[c]);
            curLen++;

            if(goal == i){
                res.push_back(curLen);
                curLen = 0;
            }
            i++;
        }
        return res;
    }
};
