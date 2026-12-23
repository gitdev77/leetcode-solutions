class Solution {
public:
    int alternateDigitSum(int n) {
        vector<int>digits;
        int sum =0;
        while(n>0){

            digits.push_back(n% 10);
            n = n /10;}
            reverse(digits.begin(), digits.end());

        for(int i =0; i < digits.size(); i++){
            if(i %2 != 0){
                sum = sum - digits[i];
            }
            else sum = sum + digits[i];
        }

        return sum;
    }
};