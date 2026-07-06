class Solution {
public:
    bool isPalindrome(string s) {
        string sNew = "";
        for (char c : s) {
            if (isalnum(c)) {
                sNew+=tolower(c);
            }
        }
        bool ans = true;
        int n = sNew.length();
        for (int i = 0; i<n/2; i++) {
            if (sNew[i]!=sNew[n-i-1]) ans = false;
            cout << sNew[i] << " " << sNew[n-i-1] << "\n";
        }
        return ans;
    }
};
