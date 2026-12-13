class Solution {
public:
    char shift(int c, int x){
        return char(c + x - '0');
    }

    string replaceDigits(string s) {
        int n = s.length();
        for(int i = 1; i < n; i+=2){
            if(i < n) s[i] = shift(s[i - 1], s[i]);
        }
        return s;
    }
};