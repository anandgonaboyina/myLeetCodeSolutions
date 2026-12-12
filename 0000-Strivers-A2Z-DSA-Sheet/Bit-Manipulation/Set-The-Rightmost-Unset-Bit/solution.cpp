//by bit manipulation
class Solution {
public:
    int setRightmostUnsetBit(int n) {
        for(int i=0; i<31; i++)
        {
            if((n & (1<<i)) == 0)
            {
                n = n | (1<<i);
                return n;
            }
        }
        return 0;
    }
};