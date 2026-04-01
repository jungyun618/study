#include <iostream>
#include <vector>
using namespace std;

const int ROW = 21;
const int COL = 21;

// 4목 체크
bool checkWin(const vector<vector<int>>& board, int r, int c) {
    int player = board[r][c];

    int directions[4][2] = {
        {0, 1},   // 가로
        {1, 0},   // 세로
        {1, 1},   // ↘
        {1, -1}   // ↗
    };
    // 각 방향마다 반복.
    for (int d = 0; d < 4; d++) {
        int dr = directions[d][0];
        int dc = directions[d][1];

        int count = 1;

        // 정방향
        int nr = r + dr, nc = c + dc;
        while (nr >= 0 && nr < ROW && nc >= 0 && nc < COL && board[nr][nc] == player) {
            count++;
            nr += dr;
            nc += dc;
        }

        // 역방향
        nr = r - dr; nc = c - dc;
        while (nr >= 0 && nr < ROW && nc >= 0 && nc < COL && board[nr][nc] == player) {
            count++;
            nr -= dr;
            nc -= dc;
        }

        if (count >= 4)
            return true;
    }

    return false;
}

// 열에 돌 넣기 (스택처럼 아래부터)
bool dropStone(vector<vector<int>>& board, int col, int player, int& placedRow) {
    for (int r = ROW - 1; r >= 0; r--) {
        if (board[r][col] == 0) {
            board[r][col] = player;
            placedRow = r;
            return true;
        }
    }
    return false; // 꽉 찬 열
}

int main() {
    vector<vector<int>> board(ROW, vector<int>(COL, 0));

    for (int turn = 0; turn < 21; turn++) {
        int col1, col2;
        cin >> col1 >> col2;

        col1--; // 0-index 변환
        col2--;

        int row;

        // 플레이어 1
        if (dropStone(board, col1, 1, row)) {
            if (checkWin(board, row, col1)) {
                cout << "sk" << " " << turn+1;
                return 0;
            }
        }

        // 플레이어 2
        if (dropStone(board, col2, 2, row)) {
            if (checkWin(board, row, col2)) {
                cout << "ji"<<" " << turn+1;
                return 0;
            }
        }
    }
    // 알수 없으면 ss 출력
    cout << "ss\n";
    return 0;
}