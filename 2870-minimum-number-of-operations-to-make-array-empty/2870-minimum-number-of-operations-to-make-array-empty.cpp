class Solution {
public:
    int minOperations(vector<int>& nums) {
         int n = nums.size();
    
        unordered_map<int,int> mp ;

        for(int i  : nums){
            mp[i]++;
        }

        int cnt =0 ;
        for(auto  it : mp ){
            int total = 0;
            int val = it.second ;

            if(it.second == 1){
                return -1 ;
            }

            int temp = it.second / 3 ;
            if(temp > 0){
                total += temp ;
                it.second -= (temp*3) ;
            }

            temp = it.second / 2 ;

            if(temp > 0){
            total += temp ;
            it.second -= (temp*2);
            }

            if(it.second == 1){
                total = 0 ;
                int by3 = val / 3 ;
                by3--;
                val -= (by3 *3);
                total += (by3 + (val / 2));
            }
            
            cnt += total ;
        }
        return cnt ;
    }
};