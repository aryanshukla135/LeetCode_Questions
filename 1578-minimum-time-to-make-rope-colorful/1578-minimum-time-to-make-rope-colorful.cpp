class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int n = colors.size();
        int cost = 0;

        for(int i = 0 ; i < n ; i++){
            int maxi = -1;
            int total = 0 ;
            while(i< n && colors[i] == colors[i+1]){
                maxi = max(maxi,neededTime[i]);
                total += neededTime[i];
                i++;
            }
            if(maxi != -1){
                maxi = max(maxi,neededTime[i]);
                total += neededTime[i];

                cost += (total - maxi);
            }
        }
        return cost;
    }
};