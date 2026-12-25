class Solution {
public:
    bool canJump(vector<int>& nums) {
        int pmax=0;
        for(int i=0; i<nums.size(); i++)
        {
            if(pmax <= (i+ nums[i]))
                pmax = i+nums[i];
            if(pmax >= nums.size())
                return true;
            if(pmax == i && i != (nums.size()-1))
                return false;
        }
        return true;
    }
};