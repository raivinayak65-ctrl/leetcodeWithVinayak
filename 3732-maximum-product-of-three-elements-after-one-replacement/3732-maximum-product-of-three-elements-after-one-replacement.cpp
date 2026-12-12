class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max = 0; 
        long long sec = 0;
        for(int i: nums)
        {
            int x = abs((long long)i);
            if(x >= max)
            {
                sec = max;
                max = x;
            }
            else if(sec<x)
              sec=x;
        }
        return max * sec * 100000LL;
    }
};