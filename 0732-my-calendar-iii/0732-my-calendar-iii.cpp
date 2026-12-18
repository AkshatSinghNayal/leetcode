class MyCalendarThree {
public:
    map<int,int>mp; 
    MyCalendarThree() {
        
    }
    
    int book(int start, int end) {
        mp[start]++;
        mp[end]--; 
        int total =0; 
        int maxi = 0; 
        for(auto& [ event , book] : mp ){
            total+=book;
            maxi = max(total, maxi); 
        }
        return maxi;
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */