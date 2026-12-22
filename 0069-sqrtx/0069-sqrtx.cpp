class Solution {
public:
    int mySqrt(int x) {
        int sq=0;
        

       for(int i=1;(long long)i*i<=x;i++){
            sq = i;
       }
       return sq;

        
    }
};