class Solution {
public:
    bool winnerOfGame(string colors) {
        priority_queue<int> alice;
        priority_queue<int> bob ;
        int n = colors.size();
        if( n < 3){
            return 0 ;
        }

        int cnt = 1 ;

        for(int i =1 ; i<n ; i++){
            while(i<n && colors[i] == colors[i-1]){
                cnt++;
                i++;
            }
            if(colors[i-1] == 'A' && cnt >= 3 ){
                alice.push(cnt);
            }else{
                if(cnt>=3)
                bob.push(cnt);
            }
            cnt = 1 ;
        }
        if(alice.empty()){
            return 0 ;
        }
        bool temp = true ;
        while( !alice.empty() && !bob.empty() && alice.top() > 2 && bob.top() > 2){
            if(temp){
                int t = alice.top();
                alice.pop();
                cout<<t ;
                --t;
                alice.push(t);
                temp = !temp ;
            }else{
                int t = bob.top();
                bob.pop();
                --t ;
                bob.push(t);
                temp = !temp ;
            }
        }
        return temp ;
    }
};