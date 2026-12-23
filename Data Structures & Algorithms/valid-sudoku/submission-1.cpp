
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> rows[9];
        unordered_set<char> cols[9];
        unordered_set<char> subs[9];

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                char val = board[i][j];

                if (val == '.') {
                    continue;
                }

                // Check row
                if (rows[i].find(val) != rows[i].end()) {
                    return false;
                }
                rows[i].insert(val);

                // Check column
                if (cols[j].find(val) != cols[j].end()) {
                    return false;
                }
                cols[j].insert(val);

                // Check 3x3 sub-box
                int idx = (i / 3) * 3 + j / 3;

                if (subs[idx].find(val) != subs[idx].end()) {
                    return false;
                }
                subs[idx].insert(val);
            }
        }

        return true;
    }
};
