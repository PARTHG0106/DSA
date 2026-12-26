class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> freq;
        for(int x : bulbs) freq[x]++;
        vector<int> ans;
        for(const auto& [k, v] : freq){
            if(v % 2 != 0) ans.push_back(k);
        }
        return ans;
    }
};