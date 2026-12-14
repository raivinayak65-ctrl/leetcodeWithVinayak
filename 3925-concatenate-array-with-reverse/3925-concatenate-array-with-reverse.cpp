class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        int n = nums.size() -1;
        int i = n;
        while(i>=0)
        {
            nums.push_back(nums[i--]);
        }

        return nums;
    }
};