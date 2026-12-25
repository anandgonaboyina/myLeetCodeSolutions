//clean approach
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
       int fives=0, tens=0;
       for(int b : bills)
       {
            if(b==5)
            {
                fives++;
            }
            else if(b==10)
            {
                if(fives == 0)
                    return false;
                fives--; tens++;
            }
            else
            {
                if(fives == 0 || (tens==0 & fives <=2) ||  (tens==1 && fives ==0))
                    return false;
                if(tens>0 && fives>=1)
                {    
                    fives--; tens--;
                }
                else
                    fives -=3;
            }
        }
       return true;
    }
};





//boot force solution 
// got 100% beats
/*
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
*/