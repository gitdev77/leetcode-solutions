class Solution {
public:
    int pivotInteger(int n) {
        
        if(n==1){
            return 1;
        }
        int leftsum = 0;
        for(int idx = 0; idx <n; idx++ ){
            int rightsum = 0;
            int leftsum = 0;
        for(int i = 0; i<=idx; i++){
           
        leftsum = leftsum + i;
        }
        for(int j = idx; j<=n; j++){
               rightsum = rightsum + j;
        }
                if(leftsum == rightsum){
                    return idx;
                }
        }

        return -1;
        }
    
};