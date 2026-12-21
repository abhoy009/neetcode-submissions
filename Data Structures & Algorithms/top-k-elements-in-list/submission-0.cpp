typedef pair<int, int> pi;
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    priority_queue<pi, vector<pi>, greater<pi>> minh;
    unordered_map<int , int> mp;

    for(auto i: nums){
        mp[i]++;
    }
    for(auto it: mp){
        minh.push({it.second,it.first});
        if(minh.size()>k){
            minh.pop();
        }
    }
    vector<int> res;
    while(!minh.empty()){
        res.push_back(minh.top().second);
        minh.pop();
    }
    return res;

    }
};
