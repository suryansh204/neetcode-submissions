class MinStack {
      vector<int> arr;
      int i=-1;
      vector<int> mini;
public:

    MinStack() {

        
    }
    
    void push(int val) {

        arr.push_back(val);
        i++;
        if(!mini.empty()){
            if(mini[mini.size()-1]>=val){
            mini.push_back(val);
        }}else{
            mini.push_back(val);
        }    
    }
    
    
    void pop() {
        arr.pop_back();
       
        if(!mini.empty()&&arr[i] == mini[mini.size()-1]){
            mini.pop_back();
        }
        i--;

        
    }
    
    int top() {

        return arr[i];
        
    }
    
    int getMin() {
    
        return mini.back();
        
    }
};