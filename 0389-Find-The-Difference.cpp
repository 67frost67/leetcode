#include <string>

using namespace std;

class Solution {
public:
    char findTheDifference(string s, string t) {

        char temp{ };

         for(int i{ }; i < (static_cast<int>(s.size()) - 1); ++i)
         {
            for(int j{ i + 1 }; j < static_cast<int>(s.size()); ++j)
            {
                if(s[i] > s[j])
                {
                    temp = s[j];
                    s[j] = s[i];
                    s[i] = temp;
                }
            }
        }

        for(int i{ }; i < (static_cast<int>(t.size()) - 1); ++i)
        {
            for(int j{ i + 1 }; j < static_cast<int>(t.size()); ++j)
            {
                if(t[i] > t[j])
                {
                    temp = t[j];
                    t[j] = t[i];
                    t[i] = temp;
                }
            }
        }
       

        for(int i{}; i < static_cast<int>(t.size()); ++i)
        {
            if(s[i] != t[i] || (i == (t.size() - 1)))
            {
                return t[i];
            }
        }
        
        return { };
    }
};