class Solution {
public:
    vector<int> partitionLabels(string s) {
        map<char, int> mp;
        int n = s.length();
        for (int i = 0; i<n; i++) {
            mp[s[i]] = i;
        }
        int len = 0;
        vector<int> ans;
        int currStrEnd = 0;
        for (int i = 0; i<n; i++) {
            len++;
            currStrEnd = max(mp[s[i]], currStrEnd);
            if (i==currStrEnd) {
                ans.push_back(len);
                len = 0;
            }
        }
        return ans;
    }
};
