//bit manipulation
class Solution {
public:
    int hammingWeight(int n) {
        int ans =0;
        while(n > 0)
        {
            ans++;
            n = n &  (n-1);
        }
        return ans;
    }
};


// first trial 100% beats
/*
class Solution {
public:
    int hammingWeight(int n) {
        int ans =0;
        while(n>0)
        {
            ans += (n%2==0)? 0: 1;
            n = n/2;
        }
        return ans;
    }
};
*/