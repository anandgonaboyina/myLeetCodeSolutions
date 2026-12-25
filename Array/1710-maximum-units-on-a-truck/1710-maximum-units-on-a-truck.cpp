class Solution {
public:
    static bool cmp(const vector<int>&a, const vector<int>&b)
    {
        return a[1]>b[1];
    }
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(), cmp);
        int units=0, s=0;
        for(auto box : boxTypes)
        {
            if(s>= truckSize)
                break;
            if((s + box[0]) <= truckSize)
            {
                units += box[0]*box[1];
                s += box[0];
            }
            else
            {
                units += (truckSize - s) * box[1];
                break;    //orelse s = truckSize;
            }
        }
        return units;
    }
};