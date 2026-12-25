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
            else if(gd != g.end() && x >= *gd)
            {
                ans++;
                gd++;
            }
        }
        return ans;
    }
};
//notes :
/*
• Time Complexity: \(O(n \log n + m \log m)\) where \(n\) is the number of children and \(m\) is the number of cookies (dominated by the two sort calls; the single pass takes \(O(m)\)).
• Space Complexity: \(O(\log n + \log m)\) auxiliary stack space used by std::sort.
• Greedy Strategy: By sorting both the greed factors (g) and cookie sizes (s), you always assign the smallest possible cookie x that satisfies the least greedy remaining child *gd. This leaves larger cookies for greedier children.
• Pointer Safety: Checking gd != g.end() prevents out-of-bounds dereferencing when all children are already satisfied while cookies remain.
*/