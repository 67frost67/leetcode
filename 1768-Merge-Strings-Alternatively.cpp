#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        char* ptr1{ &word1[0] };
        char* ptr2{ &word2[0] };

        int totalLength {static_cast<int>(word1.length() + word2.length())};

        string merged (totalLength, ' ' );

        for(int counter{ }; counter < totalLength;)
        {
            if( *ptr1 != '\0')
            {
                merged[counter] = *ptr1;
                ++ptr1;
                ++counter;
            }
            if( *ptr2 != '\0'  )
            {
                merged[counter] = *ptr2;
                ++ptr2;
                ++counter;
            }
        }
        return merged;
    }
};