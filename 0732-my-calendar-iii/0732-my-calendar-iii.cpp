class MyCalendarThree {
public:
    map<int,int> events;
    MyCalendarThree() {
        
    }
    
    int book(int startTime, int endTime) {
        events[startTime]++;
        events[endTime]--;

        int cnt = 0 ;
        int maxCnt = 0 ;
        for(auto it : events){
            cnt += it.second ;
            if(cnt> maxCnt){
                maxCnt = cnt ;
            }
        }
        return maxCnt;
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */