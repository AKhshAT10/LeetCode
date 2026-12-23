class Solution {
public:
    int missingNumber(vector<int>& nums) {
        vector<int> answer(nums.size()+1,-1);
        for(int no=0;no<nums.size();no++){
            answer[nums[no]] = nums[no];
        }
        for(int no=0;no<answer.size();no++){
            if(answer[no]==-1) return no;
        }
        return 0;
    }
};