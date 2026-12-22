class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        int fleet = 0;
        double lastTime = -1.0;

        int n = position.size();
        vector<pair<int, int>> pair;
        for (int i = 0; i < n; i++) {
            pair.push_back({position[i], speed[i]});
        }
        sort(pair.rbegin(), pair.rend());



        for (int i = 0; i < n; i++) {

            double t1 =(double)(target - pair[i].first)/pair[i].second;

            if(lastTime<t1){
                fleet++; 
                lastTime = t1;
            }



        }

        return fleet;



        

    }

};
