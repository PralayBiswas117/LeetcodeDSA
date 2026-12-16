class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {
        int x = 0;
        int y = 0;
        int ans = 0;

        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {
                if (board[i][j] == 'R') {
                    x = i - 1;
                    y = j;
                    while (x >= 0) {
                        if (board[x][y] == 'p') {
                            ans++;
                            break;
                        } else if (board[x][y] != '.') {
                            break;
                        }
                        x--;
                    }

                    x = i + 1;
                    while (x < board.size()) {
                        if (board[x][y] == 'p') {
                            ans++;
                            break;
                        } else if (board[x][y] != '.') {
                            break;
                        }
                        x++;
                    }

                    y = j - 1;
                    while (y >= 0) {
                        if (board[i][y] == 'p') {
                            ans++;
                            break;
                        } else if (board[i][y] != '.') {
                            break;
                        }
                        y--;
                    }

                    y = j + 1;
                    while (y < board[i].size()) {
                        if (board[i][y] == 'p') {
                            ans++;
                            break;
                        } else if (board[i][y] != '.') {
                            break;
                        }
                        y++;
                    }
                    return ans;
                }
            }
        }
        return ans;
    }
};