class Solution {
public:
    int longestConsecutive(vector<int>& nums) { 

        unordered_set<int> lookup(nums.begin(), nums.end());
        int longest = 0;
        int size = 0;
        for(int i=0; i<nums.size(); i++){

            if(lookup.find(nums[i]-1) == lookup.end()){
                int j=1;
                size++;
                while(lookup.find(nums[i]+j)!=lookup.end()){

                    size++;
                    j++;


                }

                if(size> longest){
                    longest = size;
                    size = 0;
                }else{
                    size=0;
                }
            }


            
        }

        return longest;
        
    }
};
