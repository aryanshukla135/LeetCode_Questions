class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
       int n = tasks.size();
    //    sort(tasks.begin(),tasks.end());
    //    int cnt = 1;
    //    int ans =0 ;
    //    for(int i =1 ; i<n ; i++){
    //        if(tasks[i] == tasks[i-1]){
    //          cnt++;
    //          if(cnt == 3){
    //             ans++;
    //             cnt = 0 ;
    //          }
    //        }else{
    //          if(cnt == 2){
    //             ans++;
    //             cnt = 0;
    //          }
    //         //  if(cnt == 1){
    //         //     return -1;
    //         //  }
    //        }
    //    }
    unordered_map<int,int> mp ;
    for(int i  : tasks){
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