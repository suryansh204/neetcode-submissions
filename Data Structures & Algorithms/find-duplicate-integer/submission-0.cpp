class Solution {
public:
    int findDuplicate(vector<int>& nums) {

        int temp =0;

        for(int i=0;i<nums.size(); i++){

            temp = nums[nums[0]];
            if(nums[nums[0]] == nums[0]){
                return nums[0];}
    
            nums[nums[0]] = nums[0];
            nums[0] = temp; 

        }

        return temp;
        
    }
    
};
