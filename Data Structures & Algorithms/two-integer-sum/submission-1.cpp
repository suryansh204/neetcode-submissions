class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int, int> indices;

        for(int i=0; i<nums.size(); i++){

            indices[nums[i]] = i;


        }
        for(int i=0; i<nums.size(); i++){

            int a = target - nums[i];
            auto it = indices.find(a);
            if (it != indices.end() && it->second != i) {
                return {i, it->second};
             }
  
            // if((indices.find(a) != indices.end()) && (indices.find(a) != i)){
            //     return {i, indices[a]};
            // }
        }
        return {};


        

        
        
    }
};
