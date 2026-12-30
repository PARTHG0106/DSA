class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        for(string &x : arr){
            freq[x]++;
        }
        k--;
        for(string &x : arr){
            if(freq[x] == 1 && k == 0) return x;
            else if(freq[x] == 1) k--;
        }
        return "";
    }
};