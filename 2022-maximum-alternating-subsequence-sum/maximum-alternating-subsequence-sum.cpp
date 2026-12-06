class Solution {
public:
       typedef long long ll;
        int n;
        ll t[1000001][2];
        ll solve(int idx, vector<int>&nums, bool iseven){
         if(idx >= n){
            return 0;
         } 
         if(t[idx][iseven]!= -1){
            return t[idx][iseven];
         }
        ll skip=solve(idx+1,nums,iseven);
        ll val = nums[idx];
        if(iseven == false){
            val = -val;
        }  
        ll take = solve(idx + 1,nums,!iseven)+val;
        return t[idx][iseven] = max(skip,take);
    }   
    long long maxAlternatingSum(vector<int>& nums) {
    n = nums.size();
    memset(t,-1,sizeof(t));
        return solve(0,nums,true); //true means +
       


    }
};