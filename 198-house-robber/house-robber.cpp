class Solution {
public:
 int t[101];
   int solve(int i ,int n,vector<int>& nums){
    if(i >= nums.size()){
        return 0;
    }
    if(t[i]!= -1){
        return t[i];
    }
    int st = nums[i] + solve(i+2,n,nums);
    int sk = solve(i+1,n,nums);
    return t[i] = max(st,sk);
    }
    int rob(vector<int>& nums) {
    int n = nums.size();
      memset(t,-1,sizeof(t));
      return solve(0,n,nums);//nums ko solve krna hai from index 0 to n
    }
    
};