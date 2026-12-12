// best appraoch using Brian Kernighan's algorithm n & (n-1).
//got 100% beats
class Solution{   
public:
    int minBitFlips(int start, int goal) {
        int ans = 0;
        int dbits = start ^ goal;
        while(dbits != 0)
        {
            ans++;
            dbits = dbits & (dbits - 1);
        }
        return ans;
    }
};

//my brute force solution
/*
class Solution{   
public:    
    int minBitFlips(int start, int goal) {
        int minflips =0;
       for(int i=0; i<=31; i++)
       {
            bool doflip = (start>>i & 1) != (goal>>i & 1);
            if(doflip)
            {
                // start = start ^ 1<<i; if asked to flip it
                minflips++;
            }
       }
        return minflips;
    }
};
*/