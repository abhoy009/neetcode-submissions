class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string,vector<string>> mp;
        for(int i=0;i<strs.size();i++){
            string s = strs[i];
            sort(s.begin(),s.end());
            mp[s].push_back(strs[i]);
        }
        for(auto& [s, v]: mp) {
            vector<string> temp;
            for(auto it: v){
                temp.push_back(it);
            }
            res.push_back(temp);
        }
        return res;
        
    }
};
