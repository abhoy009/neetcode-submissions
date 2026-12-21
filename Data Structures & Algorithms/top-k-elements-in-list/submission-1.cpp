class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> res;
        priority_queue<vector<int>> pq;
        unordered_map<int, int> mp;
        for(auto& x : nums) {
            mp[x]++;
        }
        for(auto& [num, freq] : mp) {
            pq.push({freq, num});
        }
        while(k--) {
            res.push_back(pq.top()[1]), pq.pop();
        }
        return res;
    }
};


// 1 2 2 2 3 3 3 3 3 3 4 4 4 4 4
// {6, 3}, {3, 2}, {5, 4}, {1, 1}