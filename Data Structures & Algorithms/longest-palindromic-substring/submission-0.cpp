class Solution {
public:
    pair<int, int> expand(int x, int y, string s) {
        int length = (x==y) ? 1 : 2;
        while (x-1>=0 && y+1<s.length() && s[x-1]==s[y+1]) {
            length+=2;
            x--;
            y++;
        }
        return {x, length};
    }
    string longestPalindrome(string s) {
        int length = 1;
        int start = 0;
        for (int i = 0; i<s.length(); i++) {
            auto expansion = expand(i, i, s);
            if (length<expansion.second) {
                length = expansion.second;
                start = expansion.first;
            }
            if (i-1>=0 && s[i-1]==s[i]) {
                auto expansion = expand(i-1, i, s);
                if (length<expansion.second) {
                    length = expansion.second;
                    start = expansion.first;
                }
            }
        }
        return s.substr(start, length);
    }
};
