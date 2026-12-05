class Solution {
public:
    int candyDistribution(int adult, int child) {
        return 5*min(child/8 , (adult+child)/12); 
    }
};