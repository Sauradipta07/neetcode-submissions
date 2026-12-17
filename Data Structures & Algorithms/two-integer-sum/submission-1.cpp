class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int l1 = nums.size();
        unordered_map<int,int> hm;
        for (int i = 0; i < l1; i++){
            int complement = target - nums[i];
            if(hm.find(complement)!=hm.end()){
                return {hm[complement],i};
                               
            }
            hm[nums[i]]=i;

        }
        return{};
        
    }
};
