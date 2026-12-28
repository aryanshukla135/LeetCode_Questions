class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> nums(n,0);
        for(int i =0 ; i<n ; i++){
            if(lights[i] != 0){
            int prevind = max(0,i-lights[i]);
            int nextind = min(n-1,i+lights[i]);

            nums[prevind] += 1 ;
            if(nextind + 1 < n)
                nums[nextind + 1 ] -= 1 ;
            }

        }
        int cumSum = 0;
        for(int i =0 ; i<n ; i++){
            cumSum += nums[i];
            nums[i] = cumSum ;
        }

        int cnt =0 ;
        int i =0 ;
        while(i<n){
            if(nums[i] == 0 && lights[i] == 0){
                if( i + 1 < n && nums[i+1] == 0){
                    cnt++;
                    i += 3 ;
                }else{
                    cnt++;
                    i++;
                }
            }else{
                i++;
            }
        }
        return cnt;
    }
};