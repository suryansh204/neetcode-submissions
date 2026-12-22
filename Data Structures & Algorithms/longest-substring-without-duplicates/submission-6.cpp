class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_set<char> a;
        int l=0;
        int r=0;
        int best = 0;
        a.insert(l);

        while(r<s.size()){
           
            while(a.find(s[r]) != a.end()){
                a.erase(s[l]);
                l++;
            }

            a.insert(s[r]);
            best = max(best, r-l+1);
            r++;

        }

    return best;
       
        
    }
};
