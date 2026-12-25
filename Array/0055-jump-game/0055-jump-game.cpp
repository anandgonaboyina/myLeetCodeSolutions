class Solution {
public:
    bool canJump(vector<int>& nums) {
        int pmax=0;
        int n =nums.size();
        for(int i=0; i<nums.size(); i++)
        {
            pmax = max(pmax, i+nums[i]);
            if(pmax >= n-1)
                return  true;
            if(pmax == i)
                return false;
        }
        return true;
    }
};