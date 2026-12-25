class Solution {
public:
    int trap(vector<int>& height) {

        int l = 0;
        int r = height.size()-1;
        int n= height.size();

        int maxL=0;
        int maxR=0;

        int result=0; 

        while(l<r){

            maxL = max(height[l], maxL);
            maxR = max(height[r], maxR);
         

            if(maxL>maxR){
                
                r--;
                if(maxR-height[r]>0)
                result = result+maxR-height[r];
                
                }else{
                    l++;
                    if(maxL-height[l]>0)
                    result = result+maxL-height[l];
                    }

        }

        return result;


        
    }
};
