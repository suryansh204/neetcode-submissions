class Solution {
public:
    int lengthOfLongestSubstring(string s) {

      unordered_set<char> a;
      int l=0;
      int r=0;
      int count = 0;

      if (s.size()==1){
        return 1;
      }

      for(int r=0; r<s.size(); r++){

        while(a.find(s[r]) != a.end()){
          
          a.erase(s[l]);
          l++;
        }
        a.insert(s[r]);
        count=max(count,r-l+1);
      }

      return count;


        
    }
};
