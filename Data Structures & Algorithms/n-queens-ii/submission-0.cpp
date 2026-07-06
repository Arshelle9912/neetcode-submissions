class Solution {
public:
    int ans = 0;
    bool checker(int n, int row, int col, int colMask, int diag1Mask, int diag2Mask) {
        if (row>=n || col>=n) return false;
        int d1 = row-col+n-1;
        int d2 = row+col;
        return !(colMask&(1<<col)) && !(diag1Mask&(1<<d1)) && !(diag2Mask&(1<<d2));
    }
    void backtrack(int n, int row, int colMask, int diag1Mask, int diag2Mask) {
        if (row==n) {
            ans++;
            return;
        }
        for (int i = 0; i<n; i++) {
            if (checker(n, row, i, colMask, diag1Mask, diag2Mask)) {
                int d1 = row-i+n-1;
                int d2 = row+i;
                backtrack(n, row+1, colMask|(1<<i), diag1Mask|(1<<d1), diag2Mask|(1<<d2));
            }
        }
    }
    int totalNQueens(int n) {
        backtrack(n, 0, 0, 0, 0);
        return ans;
    }
};