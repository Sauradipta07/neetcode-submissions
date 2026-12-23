class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product = 1;
        int len = nums.size();
        int count = 0;
        vector<int> result(len,0);
        for(int i = 0; i < len ; i++){
            if (nums[i] == 0){
                count+=1;
            }
            else{
            product = product*nums[i];
            }

        }
        if(count == 0){
            for( int i = 0; i<len ;i++){
                result[i]=product/nums[i];
            }            
        }
        else if(count == 1){
            for( int i = 0; i<len ;i++){
                if(nums[i]==0){
                result[i]=product;
                }
                else{
                    result[i] = 0;
                }
            }
        }


    

            
            
            
    
        
        return result;


    }
};
