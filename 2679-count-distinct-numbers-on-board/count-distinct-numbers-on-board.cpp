class Solution {
public:
    int distinctIntegers(int n) {
        vector<int> ans;
        if(n==1){
            return 1;
        }
        if(n==2){
            return 1;
        }
        int count = 0;
        for(int i=1; i<n; i++){
            if(n%(n-1) == 1){
                ans.push_back(i);
                count++;

            }
        }
         return count; 
        
    }
    
};