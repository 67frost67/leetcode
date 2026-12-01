#include <string>

using namespace std;

class Solution {
public:
    int strStr(string haystack, string needle) {
        
        int haystackLength { static_cast<int>(size(haystack))};
        int needleLength { static_cast<int>(size(needle))};
        if(needleLength> haystackLength)
            return -1;
        string temp { };
        for(int i { 0 }; i < haystackLength; ++i)
        {
            for(int j { i }; j < needleLength + i; ++j)
            {
                if(j >= haystackLength)
                    return -1;
                    
                temp.push_back(haystack[j]);
            }
            if(temp == needle)
                return i;
            else
                temp.clear();
        }
        return -1;
    }
};