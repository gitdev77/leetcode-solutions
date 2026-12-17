class Solution {
public:
 int t[101];//same calc of barbae hone se bachaana
   int solve(int i ,int n,vector<int>& nums){
    if(i > n){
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
    if(n==1){
        return nums[0];
    }
    if(n==2){
        return max(nums[0],nums[1]);
    }
    
      //nums ko solve krna hai from index 0 to n
      int take0 = solve(0,n-2,nums);
       memset(t,-1,sizeof(t)); 
      int take1 = solve(1,n-1,nums);
        
      return max(take0,take1); 
    }
    
};