class Solution {
public:
    void solve(vector<vector<char>>& board) {
        if (board.empty()) return;
        int n = board.size();
        int m = board[0].size();
        vector<vector<bool>> visited(n, vector<bool> (m));
        queue<pair<int, int>> q;
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<m; j++) {
                if ((i==0 || j==0 || i==n-1 || j==m-1) && board[i][j]=='O') {
                    visited[i][j] = true;
                    q.push({i,j});
                }
            }
        }
        while (!q.empty()) {
            pair<int, int> temp = q.front();
            q.pop();
            int i = temp.first;
            int j = temp.second;
            if (i>0 && board[i-1][j]=='O' && !visited[i-1][j]) {
                visited[i-1][j] = true;
                q.push({i-1, j});
            }
            if (j>0 && board[i][j-1]=='O' && !visited[i][j-1]) {
                visited[i][j-1] = true;
                q.push({i, j-1});
            }
            if (j<m-1 && board[i][j+1]=='O' && !visited[i][j+1]) {
                visited[i][j+1] = true;
                q.push({i, j+1});
            }
            if (i<n-1 && board[i+1][j]=='O' && !visited[i+1][j]) {
                visited[i+1][j] = true;
                q.push({i+1, j});
            }
        }
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<m; j++) {
                if (board[i][j]=='O' && !visited[i][j]) {
                    board[i][j] = 'X';
                }
            }
        }
    }
};
