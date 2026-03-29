class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,bool>hashmap;
        for(int i=0;i<nums.size();i++){
            if(hashmap[nums[i]]){
                return true;
            }
            hashmap[nums[i]]=true;
        }
        return false;
    }
};