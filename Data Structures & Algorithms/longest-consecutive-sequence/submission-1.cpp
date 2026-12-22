class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> s(nums.begin(), nums.end());

        int l = 0;
        int best = 0;
        int curr=0;
        
             for (int n : s){
                if(!s.count(n-1)){
                    l=1; 
                    curr = n;
                    while(s.count(curr+1)){
                        curr++;
                        l++;
                    }                   
                     best = max(l, best);
                
            }
            
        }

            return best;

        }

        
    
};
