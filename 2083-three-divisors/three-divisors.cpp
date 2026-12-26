class Solution {
public:
    bool isThree(int n) {
        int count = 0;
        for(int k=1; k <=n; k++){
        if(n%k==0){
           count++; 
        }
        }
       return count == 3;
    }
    
};