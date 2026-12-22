class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> maps;
        for(int i=0;i<nums.size();i++){
            int thing = target - nums[i];
            if(maps.count(thing)){
                return {maps[thing],i};
            }
            maps[nums[i]]=i;
        }
        return {};
    }
};