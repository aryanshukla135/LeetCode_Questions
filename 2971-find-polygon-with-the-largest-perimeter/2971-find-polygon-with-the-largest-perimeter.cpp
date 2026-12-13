class Solution {
public:
    long long largestPerimeter(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long sum =nums[0] ;
        int cnt = -1 ;

        for(int i =1 ; i<n ;i++){
            if(sum > nums[i]){
                cnt = i ;
            }
            sum += nums[i];
        }
        if(cnt == -1){
            return -1 ;
        }
        sum =0;
        for(int i =0 ; i<=cnt ;i++){
               sum += nums[i];
        }
       return sum ;
    }
};