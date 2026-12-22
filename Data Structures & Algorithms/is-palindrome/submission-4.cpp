class Solution {
public:
    bool isPalindrome(string s) {

        char b;
        vector<char> n;



        for(char c: s){

            if(alnum(c)){

                n.push_back(tolower(c));



            }
            

        }

        int l=0;
        int r=n.size()-1;
        while(l<n.size()&&r>=0){
            if(n[l] != n[r]){
                return false;
            }
            l++;
            r--;
        }

        return true;





        
    }

    bool alnum(char c) {
        return (c >= 'A' && c <= 'Z' ||
                c >= 'a' && c <= 'z' ||
                c >= '0' && c <= '9');
    }
};
