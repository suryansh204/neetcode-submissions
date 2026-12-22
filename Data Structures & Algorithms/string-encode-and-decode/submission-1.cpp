class Solution {
public:

    string encode(vector<string>& strs) {

        string res;

        for(int i = 0; i < strs.size(); i++){

            int n = strs[i].size();
            res += to_string(n)+"#"+strs[i];


        }
        return res;

    }

    vector<string> decode(string s) {
        vector<string> str;
        int i=0;

       while(i<s.size()){

        int j=i;
        while(s[j] != '#'){
            j++;
        }
        int len = stoi(s.substr(i, j-i));
      
        str.push_back(s.substr(j+1, len));
        i = j+1+len;


     
       }

       return str;
  

    }
};
