class DataStream {
public:
    int cnt = 0 ;
    int val ;
    int k ;
    DataStream(int value, int k) {
        this->val = value ;
        this->k = k;
    }
    
    bool consec(int num) {
         if(num == val){
            cnt++;
         }else{
            cnt =0 ;
         }

         return cnt >= k ;
    }
};

/**
 * Your DataStream object will be instantiated and called as such:
 * DataStream* obj = new DataStream(value, k);
 * bool param_1 = obj->consec(num);
 */