class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
            int sd = 0;
            int dg = 0;
            for(int i = 0; i < nums.size(); i++){
                if(nums[i]<10){
                    sd = sd + nums[i];
                }
                else{
                    dg = dg + nums[i];
                }
            }
            if(sd>dg || dg>sd){
                return true;
            }
            else{
                return false;
            }
    
    }          
};