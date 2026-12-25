class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();

        vector<int> maxLeft(n);
        int maxL = 0;
        for(int i=0; i<n; i++){
            maxLeft[i] = max(height[i], maxL);
            maxL = max(height[i], maxL);
        }


        vector<int> maxRight(n);
        int maxR = 0;
        for(int i=n-1; i>=0; i--){
            maxRight[i] = max(height[i], maxR);
            maxR = max(height[i], maxR);
        }

        int result = 0; 

        vector<int> possVol(n);
        for(int i=0; i<n; i++){

            possVol[i] = min(maxRight[i], maxLeft[i]);
            if(possVol[i]-height[i]>0){
                result= result+(possVol[i]-height[i]);
            }
        }

        return result;

        
    }
};
