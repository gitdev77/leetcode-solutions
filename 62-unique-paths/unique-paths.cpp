class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m,vector<int>(n));
    // for rows
        dp[0][0]=1;
        //fill 0th row
       for(int col=0; col<n; col++){
        dp[0][col] = 1;
       }
       //fill 0th col
       for(int row = 0; row < m; row ++){
        dp[row][0] = 1;

       }
       for(int i = 1; i<m; i++){
        for(int j = 1; j<n; j++){
            dp[i][j]=dp[i-1][j]+dp[i][j-1];
        }
       }
     return dp[m-1][n-1];
    }
};