class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>freq(nums.size()+1,0);
        for(auto &i:nums)
        {
            int idx=freq[i];
            if(ans.size()==idx)
            {
                ans.push_back({});
            }
            ans[idx].push_back(i);
            freq[i]++;
        }
        return ans;
    }
};