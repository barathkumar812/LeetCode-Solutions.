class Solution {
public:
    bool isPalindrome(int n) {
         int digit;
         long long rev=0;
        int org=n;
        if(n<0){
            return false;
        }
        while(n!=0){
            digit=n%10;
            rev=rev*10+digit;
            n/=10;
        }
        if(org==rev){
            return true;
        }else{
            return false;
        }
    }

};
