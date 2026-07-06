class Solution {
public:
    int lengthOfLongestSubstringTwoDistinct(string s) {
        map<char, int> mp;
        int n = s.length();
        int low = 0;
        int ans = 0;
        for (int i = 0; i<n; i++) {
            mp[s[i]]++;
            while (mp.size()>2) {
                mp[s[low]]--;
                if (mp[s[low]]==0) mp.erase(s[low]);
                low++;
            }
            ans = max(ans, i-low+1);
        }
        return ans;
    }
};