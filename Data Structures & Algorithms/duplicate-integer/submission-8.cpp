class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        int len = nums.size();
        for(int i = 0; i < len; i++){
            if(seen.find(nums[i])!= seen.end()){
                return true;
                
            }
            seen.insert(nums[i]);
        }
     return false;   
    }
};