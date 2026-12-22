class Solution {
public:
    int maxArea(vector<int>& heights) {

    int l=0; int r=heights.size()-1;
    int base = 0;
    int length = 0;
    int area = 0;

        while(l<r){

            base = r-l;

            length = min(heights[r],heights[l]);
            area = max(area, length*base);

            if(heights[l]<=heights[r]){
                l++;
            }else{
                r--;
            }

             

        }

        return area;
        
    }
};
