class Solution {
public:
    int characterReplacement(string s, int k) {

        unordered_map<char, int> counter;
        int l=0;
        int maxf = 0;
        int result=0;

        for(int r=0; r<s.size(); r++){
            counter[s[r]]++;
            maxf = max(maxf, counter[s[r]]);

            if(r-l+1 - maxf > k){
                counter[s[l]]--;
                l++;
            }

            result = max(result, r-l+1);

        }

        return result;
    }
};
