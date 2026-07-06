class Solution {
public:
    vector<vector<string>> ans;
    bool checker(int n, int row, int col, int colMask, int diag1Mask, int diag2Mask) {
        int d1 = (row-col) + n-1;
        int d2 = row+col;
        if (row>=n || col>=n) return false;
        return !(colMask&(1<<col)) && !(diag1Mask&(1<<d1)) && !(diag2Mask&(1<<d2));
    }
    void backtrack(int n, vector<string>& curr, int row, int colMask, int diag1Mask, int diag2Mask) {
        if (row==n) {
            ans.push_back(curr);
            return;
        }
        for (int i = 0; i<n; i++) {
            if (checker(n, row, i, colMask, diag1Mask, diag2Mask)) {
                curr[row][i] = 'Q';
                int d1 = (row-i) + n-1;
                int d2 = row+i;
                backtrack(n, curr, row+1, colMask|(1<<i), diag1Mask|(1<<d1), diag2Mask|(1<<d2));
                curr[row][i] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        string s = "";
        for (int i = 0; i<n; i++) {
            s+=".";
        }
        vector<string> curr(n, s);
        backtrack(n, curr, 0, 0, 0, 0);
        return ans;
    }
};
