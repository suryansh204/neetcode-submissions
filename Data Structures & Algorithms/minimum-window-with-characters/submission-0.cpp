class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char, int> a;
        for(char c:t){
            a[c]++;
        }
        unordered_map<char, int> window;

        int have = 0;
        int need = a.size();

        int l=0;
        int resl = INT_MAX;
        pair<int, int> res = {-1,-1};

        for(int r=0; r<s.size(); r++){
   
            window[s[r]]++;

            if(a.count(s[r]) && a[s[r]] == window[s[r]]){
                    have++;
            }
            

            while(have==need){

                if(r-l+1 < resl){
                    resl = r-l+1;
                    res = {l,r};
                }

                window[s[l]]--;
                if(a.count(s[l])&&window[s[l]]<a[s[l]]){
                    have--;
                }
                l++;

            }


        }

        return resl == INT_MAX ? "" : s.substr(res.first, resl);


        





       



        
    }
};
