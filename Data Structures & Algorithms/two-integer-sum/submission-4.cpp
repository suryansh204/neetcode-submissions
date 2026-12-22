class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map <int, int> n;
        vector<int> result;

        for(int i=0; i<nums.size(); i++){
            if(n.find(target - nums[i]) != n.end()){
                result.push_back(n[target - nums[i]]);
                result.push_back(i);
                return result;
            }else{

                n[nums[i]] = i;

            }
            
        }

        return result;
        
        
    }
};
