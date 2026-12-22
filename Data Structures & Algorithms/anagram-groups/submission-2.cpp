class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> groups;
        for(const auto& word : strs){
            vector<int> count(26,0);
            for(char c: word){
                count[c-'a']++;
            }
            string key = to_string(count[0]);
            for(int i=1;i<26;i++){
                key += ','+ to_string(count[i]);
            }
            groups[key].push_back(word);
        }

        vector<vector<string>> result;

        for(auto& [key,list] : groups){
            result.push_back(list);
        }

        return result;
        
    }
};
