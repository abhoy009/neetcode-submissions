class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        
        unordered_map<char, int> countS, countT;
        
        // Count the frequency of each character in both strings
        for (int i = 0; i < s.size(); i++) {
            countS[s[i]]++;
            countT[t[i]]++;
        }
        
        // Compare the frequency counts
        return countS == countT;
    }
};
