class Solution {
public:
    static bool comp(vector<int> & a , vector<int> & b ){
        return a[1] < b[1];
    }
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
        int n = plantTime.size();
        vector<vector<int>> nums;

        for(int i = 0; i<n ; i++){
            int a = plantTime[i];
            int b = growTime[i];
            nums.push_back({a,b});
        }

        sort(nums.begin(),nums.end(),comp);

        int maxTime = nums[n-1][0] + nums[n-1][1];
        int ind = nums[n-1][0];

        for(int i = n-2 ; i>= 0 ; i--){
            int val1 = nums[i][0];
            int val2 = nums[i][1];

            ind += val1 ;
            maxTime = max(maxTime,ind+val2);
        }
        return maxTime;
    }
};