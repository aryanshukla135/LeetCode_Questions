class Solution {
public:
    int brokenCalc(int s, int t) {
       int cnt = 0 ;
       while(t > s){
           ++cnt ;
           if(t % 2 == 0){
              t = t / 2 ;
           }else{
              t++;
           }
       }
       if(t == s){
         return cnt ;
       }
       while(t != s){
           ++cnt ;
           t++;
       }
       return cnt ;

    }
};