class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int r = prices.size()-1;
        int calc = prices.size()-2;
        int maxi = 0;

        while(calc>-1){

        if(prices[r]-prices[calc] < 0){
            r=calc;
        }
            maxi = max(maxi, prices[r]-prices[calc]);
            calc--;


        }

        return maxi;
    }

};
