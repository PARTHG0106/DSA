class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long prod = 1;
        int no[2] = {0, 0};
        for(int x : nums){
            if(abs(x) <= abs(no[1])) continue;
            else if(abs(x) >= abs(no[0])){
                if(abs(no[0]) > abs(no[1])) no[1] = no[0];
                no[0] = x;
            }
            else if(abs(x) > abs(no[1])) no[1] = x;
        }
        prod = 1LL * no[0] * no[1];
        cout << no[0] << " " << no[1];
        if(prod < 0) return 1LL * prod * -1e5;
        return 1LL * prod * 1e5;
    }
};