//optimal approach

class Solution {
public:
    bool checkIthBit(int n, int i) {
        bool ans = n & (1 << i);
        return ans;
    }
};

//few more approachs
/*


class Solution {
public:
    bool checkIthBit(int n, int i) {
    for(int j=0; j<i; j++)
       {
            n = n/2;
       }
        return  n%2;
    }
};

//Tc and Sc are O(log n),	O(log n))
class Solution {
public:
    bool checkIthBit(int n, int i) {
       string binary = "";
       while(n>0)
       {
            binary += n%2 == 0 ? '0':'1';
            n = n/2;
       }
       if(i >= binary.size())
            return false;
        return  binary[i]=='1';
    }
};
*/