class Solution {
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