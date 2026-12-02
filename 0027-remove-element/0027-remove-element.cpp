class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        int temp =0;
        for(int i=0; i<nums.size();i++)
        {
            if(nums[i] != val)
            {
                nums[temp++] = nums[i];
            }
        }
        return temp;



//this is the first solution of you (not the easiest one)

        // for(int i = 0; i<nums.size();i++)
        // {
        //     if(nums[i] == val)
        //     {
        //         nums[i] = INT_MAX;
        //     }
        // }
        // int count = 0;
        // sort(nums.begin(),nums.end());
        // for(int i : nums)
        // {
        //     if(i == INT_MAX)
        //     {
        //         continue;
        //     }
        //     count++;
        // }
        // return count;
    }
};