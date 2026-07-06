class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> freq1(128,0), freq2(128,0);
        int n = s.length();
        int m = t.length();
        if (m>n) return "";
        for (int i = 0; i<m; i++) {
            freq1[(unsigned char)s[i]]++;
        }
        for (char c : t) {
            freq2[(unsigned char)c]++;
        }
        int left = 0;
        int right = m-1;
        int best = INT_MAX;
        int bestLeft = 0;
        auto ok = [&](){
            for (int i = 0; i < 128; i++)
                if (freq1[i] < freq2[i]) return false;
            return true;
        };
        while (right<n) {
            while (ok()) {
                if (right-left+1<best) {
                    best = right-left+1;
                    bestLeft = left;
                }
                freq1[(unsigned char)s[left]]--;
                left++;
            }
            right++;
            if (right<n) {
                freq1[(unsigned char)s[right]]++;
            }
        }
        return best == INT_MAX ? "" : s.substr(bestLeft, best);
    }
};