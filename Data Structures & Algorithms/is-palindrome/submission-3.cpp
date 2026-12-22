class Solution {
public:
    bool isPalindrome(string s) {

        unordered_map<char, int> asc;
        vector<char> arr;

        for(int i=0; i<s.length(); i++){
            
            asc[s[i]] = toAsci(s[i]);
            if((int(s[i]) >=97 && int(s[i]) <= 122)||(int(s[i]) >=65 && int(s[i]) <= 90)||(int(s[i]) >=48 && int(s[i]) <= 57)){
                arr.push_back(s[i]);
            }

               

        }
        int j=0;

        for(int i = s.length()-1; i>=0; i--){
            
            if((int(s[i]) >=97 && int(s[i]) <= 122)||(int(s[i]) >=65 && int(s[i]) <= 90)||(int(s[i]) >=48 && int(s[i]) <= 57)){
                if(asc[arr[j]] != asc[s[i]]){
                return false;
            }
            j++;
            }
            
        }

        return true;

       
    }


    int toAsci(char c){
        int ans;
        if(int(c) >=97 && int(c) <= 122){

            ans = int(c) - 97;

        }else if(int(c) >=65 && int(c) <= 90){

             ans = int(c) - 65;

        }else{
            ans = int(c);
        }
        return ans;
    }
};
