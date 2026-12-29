class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        int count = 0;
         for(int i = 0; i < nums.size(); i ++){
            for(int j = i+1; j < nums.size(); j++){// to remove duplicate sum so start j = i + 1
                if(nums[i] + nums[j] < target){
                count++;
            }
          }
         }
          return count;
    }
};