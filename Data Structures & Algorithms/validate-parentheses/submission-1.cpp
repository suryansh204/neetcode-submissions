class Solution {
public:
    bool isValid(string s) {

        unordered_map<char, char> dict = {
             {']', '['},{'}', '{'}, {')', '('}
             };

        stack<char> store;

        for(char c: s){
            if(dict.count(c) == 0){

                store.push(c);

            }else{
                if(store.empty()||store.top()!= dict[c]){
                    return false;
                }
                    store.pop();
            
        }

        
        
    }

     return store.empty();
 }

};
