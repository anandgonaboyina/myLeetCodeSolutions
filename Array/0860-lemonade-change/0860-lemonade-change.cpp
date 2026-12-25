class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        vector<int> vt(3, 0);
        for(int b : bills)
        {
            switch (b)
            {
                case 5:
                    vt[0]++;
                    break;
                case 10:
                    if(vt[0]==0)
                        return false;
                    vt[0]--; vt[1]++;
                    break;
                case 20:
                    if(vt[0]==0 || (vt[1]==0 && vt[0] <= 2) )
                        return false;
                    vt[2]++;
                    if(vt[1]>=1 && vt[0]>=1)
                    {
                         vt[0]--; vt[1]--;
                    }
                    else
                        vt[0] -= 3;
            }
        }
        return true;
    }
};