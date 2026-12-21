class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> ans;

        for(auto s: strs){
            vector<int>count(26,0);
            for(char c: s){
                count[c -'a']++;
            
        }
        string key;
        for(int i : count ){
            key +="#" + to_string(i);
        }
        ans[key].push_back(s);
        }
        vector<vector<string>> res;
        for(auto it : ans){
            res.push_back(it.second);
        }
        return res;

    }
};
