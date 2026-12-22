class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        unordered_map<char, int> a;
        for(char c: s1){
            a[c]++; 
        }

        int l = a.size();

        for(int i=0; i<s2.size(); i++){
            unordered_map<char, int> b;

            int curr=0;
            for(int j=i; j<s2.size(); j++){
                char c = s2[j];
                b[c]++;

                if(b[c] > a[c]) break;
                if(b[c] == a[c]) curr++;
                if(curr == l) return true;




            }
        




        }
        return false;



    }
};
