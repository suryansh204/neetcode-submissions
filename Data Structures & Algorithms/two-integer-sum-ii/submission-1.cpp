class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        vector<int> result;

        for(int l = 0; l<numbers.size(); l++){
            int i1= numbers[l];
            for(int r=l+1; r<numbers.size(); r++){

                if(i1+numbers[r] == target){
                    result.push_back(l+1);
                    result.push_back(r+1);
                    return result;
                    
                }

            }
        }
        return result;
        
    }
};
