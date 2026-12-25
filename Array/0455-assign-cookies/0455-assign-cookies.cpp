class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int ans=0;
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        auto gd = g.begin();
        for(int x : s)
        {
            if(gd != g.end() && x < *gd)
                continue;
            ans++;
            gd++;
            if(gd == g.end())
                break;
        }
        return ans;
    }
};
//notes :
/*
Time Complexity
Sorting takes O(n log n + m log m). The subsequent loop scans cookies at most once, and the student iterator
only moves forward, so matching takes O(n + m). The total is O(n log n + m log m).
Space Complexity
The algorithm does not allocate extra arrays or containers. The O(log n + log m) auxiliary space is from the
sorting implementation's call stack.
*/