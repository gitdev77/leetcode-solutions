class Solution {
public:
    int distinctIntegers(int n) {
        
        if(n==1){
            return 1;
        }
    
        int count = 1;
        while(n>2){
            if(n%(n-1) == 1){
                count++;
                n--;
                
            }
          }
        
         return count ; 
        
    }
    
};