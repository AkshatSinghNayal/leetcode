class Solution {
public:
    int candyDistribution(int adult, int child) {
        child++;
        if(adult+child <= 12 ) return 0 ; 
        int time = -5; 
        while(child>0){
            time+=5; 
            adult-=4; 
            if( adult < 0 ){
                child+=adult ; 
                adult =0; 
            }
            child-=8; 
        }
        return time;
    }
};