class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int zero = 0 ;
        long long  first = 0;
        long long second = 0;

        for(int i =0 ; i<n ; i++){
            if(abs(nums[i]) > first){
                second = first ;
                first = abs(nums[i]);
            }else if(abs(abs(nums[i]) >= second)){
                second = abs(nums[i]);
            }
            if(nums[i] == 0){
                zero++;
            }
        }
        if(n - zero <=1){
            return 0;
        }
        long long mul = 1e5 ;
        return 1LL * mul * first * second ;
    }
};