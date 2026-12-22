class Solution {
public:
    int trap(vector<int>& height) {

        int l=0;
        int r=height.size()-1;
        int leftMax = height[l];
        int rightMax = height[r];
        int sum=0;

        while(l<r){
            if(leftMax<=rightMax){

                sum = sum+leftMax-height[l];
                l++;
                if(leftMax<height[l]){
                    leftMax= height[l];
                }


            }else{

                sum = sum+rightMax-height[r];
                r--;
                if(rightMax<height[r]){
                    rightMax = height[r];
                }


            }

        
        
        }

        return sum;
    }

};



