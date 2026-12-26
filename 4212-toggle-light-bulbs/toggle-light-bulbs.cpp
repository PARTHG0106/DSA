class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> freq;
        for(int x : bulbs) freq[x]++;
        vector<int> ans;
        for(auto& i : freq){
            if(i.second % 2 != 0) ans.push_back(i.first);
        }
        return ans;
    }
};