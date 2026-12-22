class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int top = 0;
        int bottom = matrix.size()-1;
        int n = matrix[0].size()-1;
        

        while(bottom>=top){
            int curr = (top+bottom)/2;
            if(matrix[curr][0] > target){
                bottom = curr-1;
            }else if(matrix[curr][n] < target){
                top = curr+1;
            }else{
                int l =0;
                int r = n;

                while(l<=r){
                    if(target>matrix[curr][(l+r)/2]){
                        l = (l+r)/2+1;
                    }else if(target < matrix[curr][(l+r)/2]){
                        r = (l+r)/2-1;
                        }else{
                            return true;
                        }
                    
                }
                return false;

            }
        }

        return false;

    }
        
    
};
