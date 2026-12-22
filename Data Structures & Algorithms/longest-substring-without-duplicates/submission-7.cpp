class Solution {
public:
    int lengthOfLongestSubstring(string s) {

      unordered_set<int> store;
      int l = 0;
      int r = 0;
      int res = 0;

      for(char c: s){

        while(store.find(c) != store.end()){
            store.erase(s[l]);
            l++;
        }
        store.insert(c);
        r++;

        res = max(res, r-l);


      }
      return res;
    }
};
