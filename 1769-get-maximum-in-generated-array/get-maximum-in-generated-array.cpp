class Solution {
public:
    int getMaximumGenerated(int n) {
        if(n<2){
            return n;
        }
        vector<int> dp(n+1,0);
        dp[1]= 1;
        dp[0]= 0;
        int maxval = 0;
        
        for(int i = 1; i <=n/2; i++){
            int idx = 2*i;
               dp[idx]= dp[i];
               maxval = max(maxval,dp[idx]);
               if(idx+1<=n){
               dp[idx+1]= dp[i]+dp[i+1];
               maxval = max(maxval,dp[idx+1]);
               }
            }
     return maxval;
    }
    
};