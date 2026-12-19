class Solution {
public:
    int subtractProductAndSum(int n) {
        int sum=0;
        int product = 1;
        
        while(n!=0){
            int dig=n%10;
            int rem = n/10;
            
            sum+=dig;
            product*=n%10;
            n=rem;
        }
    int result=product-sum;
    return result;
    }
};