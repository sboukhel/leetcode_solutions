#include <vector>
#include <string>
#include <iostream>
using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
        vector<string> rows(numRows);
        string zikzak = "";
        short deriction = 1;
        short index = 0;
        if (numRows == 1){ return s; }
        for (char c : s){
            if (index == numRows - 1){
                deriction = -1;
            }
            else if (index == 0){
                deriction = 1;
            }
            rows[index] += c;
            index += deriction;
        }
        for (int i = 0; i < numRows; i++){
            zikzak += rows[i];
        }
        return zikzak;
    }
};