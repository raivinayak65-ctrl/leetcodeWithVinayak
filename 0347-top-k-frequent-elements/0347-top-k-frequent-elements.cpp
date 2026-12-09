class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        map<int, int>mp;
        int n = nums.size();
        for(int i=0 ; i < n ; i++)
        {
            mp[nums[i]]++;
        }
        priority_queue<pair<int , int>>pq;
        for(auto it: mp)
        {
            pq.push({it.second, it.first});
        }
        while(k--)
        {

            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};