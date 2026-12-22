class Solution {
public:
    int longestConsecutive(vector<int>& nums) { 

        unordered_set<int> lookup(nums.begin(), nums.end());
        int longest = 0;
        int size = 0;
        for(int num: lookup){

            if(lookup.find(num-1) == lookup.end()){
                int j=1;
                size++;
                while(lookup.find(num+j)!=lookup.end()){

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
