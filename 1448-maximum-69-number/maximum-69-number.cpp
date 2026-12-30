class Solution {
public:
    int maximum69Number (int num) {
        vector<int>ans;
        int digit = 0;
        int result = 0;

        while(num>0){
        digit = num%10;
        ans.push_back(digit);
        num = num/10;
        }


    for(int i = ans.size()-1; i>=0; i--){
        if(ans[i] == 6){
            ans[i] = 9;
            break;
        }
    }
        for(int j = ans.size()-1; j>=0; j--){
            result = result*10 + ans[j];
        }
    
    return result;
    }

};