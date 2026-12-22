class Solution {
public:
    int maxArea(vector<int>& heights) {

        int l=0;
        int r=heights.size()-1;
        int maxvol = 0; 

        while(l<r){
            if(heights[l]>heights[r]){

                maxvol = max(maxvol, min(heights[l],heights[r])*(r-l));
                r--;

            }else{

                maxvol = max(maxvol, min(heights[l],heights[r])*(r-l));
                l++;

            }
        }

        return maxvol;
        
    }
};
