class Solution {
private:
    int solve(string & s , int i ){
        if(i > 0 && i < s.length()-1 && s[i-1] == 'H' && s[i+1] == 'H' && s[i] =='H'){
            return 1e9;
        }
        if(i >= s.length()){
            return 0 ;
        }
        int prev = 1e9 ;
        int next = 1e9 ;
        int mini = 1e9 ;
        if(s[i] == 'H'){
            if(i>0){
                if(s[i-1] == '.'){
                    prev = 1 + solve(s,i+1);

                }
            }
            
            if(i < s.length()-1){
                if(s[i+1] == '.'){ 
                    next = 1 + solve(s,i+2);
                }
            }
            mini = min({mini,prev,next}) ;

        }else{
            mini = min(mini,solve(s,i+1));
        }
        return mini ;
    }
public:
    int minimumBuckets(string s) {
        int n = s.length();
        int cnt = 0 ;
        int i = 0;

        while(i < n){
            if(s[i] == 'H'){
                bool placed = false;
                if(i+2 < n && s[i+2] == 'H' && s[i+1] == '.'){
                    cnt++ ;
                    placed = true ;
                    i+=3 ;
                }
                else if(i+1 < n && s[i+1] == '.' ){
                    cnt++;
                    placed = true ;
                    i+=2 ;
                }
                else if(i + 2 < n  && s[i] == 'H' && s[i+1] == 'H' && s[i+2] == 'H'){
                    return -1;
                }
                else if(!placed){
                    if(i > 0 && s[i-1] == '.'){
                        cnt++;
                        i++;
                    }
                    else{
                       return -1; 
                    }
                }
            }
            else{
                i++;
            }
        }
        return cnt ;

    }
};

// 1 0 0 1 0 1 0 1 0 0 0 
// 0 0 0 1 0 1 0 1 0 1 0