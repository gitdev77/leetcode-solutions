class Solution {
public:
    int subtractProductAndSum(int n) {
        int sum = 0;
        int p = 1;
        while(n>0){
            int last = n%10;
            sum = sum + last;
            p = p * last;
            n = n/10;
        }
        return p - sum;
    }
        
};