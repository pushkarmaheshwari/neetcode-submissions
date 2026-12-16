class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, unordered_set<char>> rows, cols, boxes;
        
        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                    char temp = board[i][j];
                    if(temp =='.'){
                        continue;
                    }

                    int boxNum = (i/3)*3 + (j/3);

                    if(rows[i].count(temp)|| cols[j].count(temp)||
                        boxes[boxNum].count(temp)){
                        return false;
                    }

                    rows[i].insert(temp);
                    cols[j].insert(temp);
                    boxes[boxNum].insert(temp);
            }
        }
        return true;
    }
};
