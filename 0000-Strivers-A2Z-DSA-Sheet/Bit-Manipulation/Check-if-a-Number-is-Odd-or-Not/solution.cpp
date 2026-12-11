class Solution {
public:
    bool isOdd(int n) {
        return (n & 1 ) == 1; or // return n&1 !=0  or n%2 != 0
    }
};

/*
class Solution {
public:
    bool isOdd(int n) {
        return abs(n % 2) == 1;
    }
};

*/