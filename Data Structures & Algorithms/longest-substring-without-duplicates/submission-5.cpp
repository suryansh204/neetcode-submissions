class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int l=0;
        int best = 0;
        unordered_set<char> a;

        a.insert(s[l]);

        if(s.size() == 1){
            return 1;
        }

        for(int r=1; r<s.size(); r++){

            while (a.find(s[r]) != a.end()) {
                a.erase(s[l]);
                l++;
            }
            a.insert(s[r]);
            best = max(best, r-l+1);


        }

        return best;


        
    }
};
