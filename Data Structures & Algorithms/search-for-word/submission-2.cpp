class Solution {
public:
    bool checker = false;
    vector<pair<int, int>> directions = {{0, -1}, {0, 1}, {-1, 0}, {1, 0}};
    void backtrack(vector<vector<char>>& board, string word, int len, int i, int j, string curr, vector<vector<bool>> visited) {
        int n = board.size();
        int m = board[0].size();
        visited[i][j] = true;
        if (len>=word.size()) {
            cout << curr << "\n";
            if (word==curr) checker = true;
            return;
        }
        if (len>0 && curr[len-1]!=word[len-1]) return;
        for (auto& p : directions) {
            int nI = i+p.first;
            int nJ = j+p.second;
            if (nI<0 || nI>=n || nJ<0 || nJ>=m) continue;
            if (visited[nI][nJ]) continue;
            backtrack(board, word, len+1, nI, nJ, curr+board[nI][nJ], visited);
        }
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<m; j++) {
                vector<vector<bool>> visited(n, vector<bool> (m));
                backtrack(board, word, 1, i, j, string(1, board[i][j]), visited);
            }
        }
        return checker;
    }
};
