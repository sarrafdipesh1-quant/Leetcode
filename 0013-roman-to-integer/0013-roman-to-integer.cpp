#include <unordered_map>
class Solution {
public:
    int romanToInt(string s) {
        
        int sum = 0, i ;
        unordered_map<char, int> roman = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };

        for(i = 0; i < (s.size() - 1) ; i++)
        {
            if(roman[s[i]] > roman[s[i + 1]])
                sum += roman[s[i]] ;
            else if(roman[s[i]] == roman[s[i + 1]])
                sum += roman[s[i]] ;
            else 
                sum -= roman[s[i]] ;
        }

        sum += roman[s[i]] ;
        
        return sum ;
    }
};