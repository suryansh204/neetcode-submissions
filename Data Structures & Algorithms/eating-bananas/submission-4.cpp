class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int m = 0;

        for(int i=0; i<piles.size(); i++){ m = max(m, piles[i]); }

        int l = 1;
        int r = m;

        
        int k=m;
        

        while(l<=r){
            
            int mid = (l+r)/2;
            long long hrs = 0;
            for(int i=0; i<piles.size(); i++){
                
                hrs = hrs + ceil((double)piles[i]/mid);               
            }
            if(hrs<=h){
                    k=mid;
                    r=mid-1;
                }else{l=mid+1;}
            


        }

        return k;


       






        
    }
};
