class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        unordered_set<char> row;
        unordered_set<char> column;


        for(int i = 0; i<9; i++){
            for(int j=0; j<9; j++){
                char val = board[i][j];
                if (val == '.') continue;
                if(row.find(board[i][j]) != row.end()){
                    return false;
                }else{
                    row.insert(board[i][j]);
                }
            }
            row.clear();
        }

        for(int i = 0; i<9; i++){
            for(int j=0; j<9; j++){
                char val = board[j][i];
                if (val == '.') continue;
                if(column.find(board[j][i]) != column.end()){
                    return false;
                }else{
                    column.insert(board[j][i]);
                }
            }
            column.clear();
        }



        unordered_set<char> boxes[9];
        


        for(int i = 0; i<9; i++){
            for(int j=0; j<9; j++){

                char val = board[i][j];
                if (val == '.') continue;

                


                int boxindex = (i/3) *3 +(j/3);
                if(boxes[boxindex].find(val) != boxes[boxindex].end()){
                    return false;
                }else{
                    boxes[boxindex].insert(val);
                }
                
                


        }
            }



   return true;

        





        
    }
};
