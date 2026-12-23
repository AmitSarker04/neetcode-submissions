class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        static constexpr array<int, 10> hashTable = {
            0b000000000,
            0b100000000,
            0b010000000,
            0b001000000,
            0b000100000,
            0b000010000,
            0b000001000,
            0b000000100,
            0b000000010,
            0b000000001,
        };

        int arr[9] = {0};
        // Row Operation
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    int temp = board[i][j] - '0';
                    if (arr[i] & hashTable[temp]) {
                        return false;
                    }
                    arr[i] |= hashTable[temp];
                }
            }
        }

        int arr_col[9] = {0};
        // Column Operation
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[j][i] != '.') {
                    int temp = board[j][i] - '0';
                    if (arr_col[i] & hashTable[temp]) {
                        return false;
                    }
                    arr_col[i] |= hashTable[temp];
                }
            }
        }

        int box[9] = {0};
        // 3x3 Box Operation
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    int temp_box = (i / 3) * 3 + (j / 3);
                    int temp = board[i][j] - '0';
                    if (box[temp_box] & hashTable[temp]) {
                        return false;
                    }
                    box[temp_box] |= hashTable[temp];
                }
            }
        }

        return true;
    }
};