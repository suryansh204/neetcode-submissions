class Solution {
public:
    int trap(vector<int>& height){

        int l=0;
        int r=height.size()-1;
        int maxL = 0, maxR = 0;
        int sum=0;

        while(l<r){
            maxL= max(maxL,height[l]);
            maxR = max(maxR, height[r]);

            if(min(maxL,maxR)==maxL){
                if(maxL-height[l]>=0){
                sum = sum+(maxL-height[l]);}
                l++; 
            }else{

               if(maxR-height[r]>=0){
                sum = sum+(maxR-height[r]);
               }
                r--;


            }  
        }

        return sum;



    } 
    
};
