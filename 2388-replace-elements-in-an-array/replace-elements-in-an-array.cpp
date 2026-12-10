class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;
        int n = nums.size();

        for(int i = 0; i < n; i++) mpp[nums[i]] = i;
        
        for(auto &x : operations){
            int idx = mpp[x[0]];
            nums[idx] = x[1];
            mpp[x[1]] = idx;
        }

        return nums;
    }
};