class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;

        for(int i = 0; i < nums.size(); i++)
            mpp[nums[i]] = i;

        for(auto& x : operations){
            int idx = mpp[x[0]];
            nums[idx] = x[1];
            mpp[x[1]] = idx;
        }

        return nums;
    }
};