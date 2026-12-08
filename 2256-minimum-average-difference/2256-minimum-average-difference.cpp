class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n);
        prefix[0] = nums[0];
        long long total = 0 ;
        for(int i =1 ; i<n ; i++){
            prefix[i] = prefix[i-1] + nums[i];
        }
        total = prefix[n-1];

        int minInd = -1 ;
        long long minAvg = 1e9;
        for(int i = 0 ; i<n ; i++){
            long long rem = total - prefix[i];
            int len = i+1 ;
            int remLen = n - len;

            long long val1 = prefix[i] / len ;
            long long val2 = 0 ;
            if(remLen == 0){
                val2 = 0 ;
            }else{
                val2 = rem / remLen ;
            }

            long long val = abs(val1 - val2);

            if(minAvg > val){
               minInd = i ;
               minAvg = val ;
            }
        }
        return minInd ;
    }
};