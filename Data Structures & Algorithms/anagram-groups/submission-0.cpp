class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<map<char, int>, int> mp_main;
        vector<vector<string>> result;
        int count = 0;
        for (string s : strs) {
            map<char,int> mp;
            for (char c : s) {
                mp[c]++;
            }
            if (mp_main.find(mp)!=mp_main.end()) {
                result[mp_main[mp]].push_back(s);
            } else {
                mp_main[mp] = count;
                result.push_back({s});
                count++;
            }
        }
        return result;
    }
};