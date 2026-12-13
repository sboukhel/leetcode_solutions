#include <string>
class Solution {
public:
    string replaceDigits(string s) {
        string str = "";
        for(int i = 0; i < s.size(); i++){
            if (s[i] >= '0' && s[i] <= '9'){
                s[i] = s[i - 1] + (s[i] - 48);
            }
            str += s[i];
        }
        return str;
    }
};