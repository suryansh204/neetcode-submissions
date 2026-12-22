class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        
        
        vector<unordered_map<char, int>> box_maps(9);

        for(int i=0; i<9; i++){
            unordered_map<char, int> row;
            
            for(int j=0; j<9; j++){
                if (board[i][j] == '.') {
                continue;
            }else{
            row[board[i][j]]++;}
            if(row[board[i][j]] > 1){
                return false;
            }
            int box_index = (i / 3) * 3 + (j / 3);
            box_maps[box_index][board[i][j]]++;
                if(box_maps[box_index][board[i][j]] > 1) {
                    return false;
                }
            }
            unordered_map<char, int> coloumn;
            for(int j=0; j<9; j++){
            if (board[j][i] == '.') {
                continue;
            }else{
            coloumn[board[j][i]]++;}
            if(coloumn[board[j][i]] > 1){
                return false;
            }
            }
            
        }

        return true;

        


        
    }
};
