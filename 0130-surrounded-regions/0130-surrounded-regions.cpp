class Solution {
public:
    void solve(vector<vector<char>>& board) {
    int m = board.size(), n = board[0].size();
    vector<vector<char>> res(m, vector<char>(n, 'X'));
    queue<pair<int,int>> q;

    auto visit = [&](int r, int c) {
        if (r < 0 || r >= m || c < 0 || c >= n) return;
        if (board[r][c] != 'O' || res[r][c] == 'O') return;
        res[r][c] = 'O';
        q.push({r, c});
    };

    for (int i = 0; i < m; i++) { visit(i, 0); visit(i, n - 1); }
    for (int j = 0; j < n; j++) { visit(0, j); visit(m - 1, j); }

    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        visit(r + 1, c);
        visit(r - 1, c);
        visit(r, c + 1);
        visit(r, c - 1);
    }

    board.swap(res);

    }
};