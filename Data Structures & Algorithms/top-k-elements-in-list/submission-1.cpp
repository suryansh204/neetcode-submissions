class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> count;
        for(int i: nums) count[i] = count[i]+1;

        vector<vector<int>> bucket(nums.size()+1);
        for(const auto& [num, freq]: count){

           
               bucket[freq].push_back(num);

        }

        vector<int> result;

        for(int i=bucket.size()-1; i>=0; i--){

           for(int j:bucket[i]){
            result.push_back(j);
            if(result.size() == k) return result;
           }

        }

        return result;



        
    }
};
