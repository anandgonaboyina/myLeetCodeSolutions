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