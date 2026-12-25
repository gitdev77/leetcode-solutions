class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        // define pivot index
        
        for (int idx = 0; idx < nums.size(); idx++) {
             int leftsum = 0;
              int rightsum = 0;
        if( idx == 0){
            leftsum = 0;
        }
        if(idx == nums.size()-1){
            rightsum = 0;
        }
        
        for(int i = 0; i < idx; i++){
            leftsum = leftsum + nums[i];
        }
            for(int j = idx+1; j<nums.size(); j++){
            rightsum = rightsum + nums[j];
            }
            if(leftsum == rightsum){
                return idx;
                // pivot index hai ye 
            }
        }
        
    
       return -1;
    }
};