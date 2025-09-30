#include <iostream>
#include <string>
#include <cstring>
using namespace std;
class Solution
{
public:
    int firstUniqChar(string s)
    {
        char c[s.length() + 1];
        strcpy(c, s.c_str());
        int count[125] = {0};
        for (int i = 0; i < s.length(); i++)
        {
            char c2 = c[i];
            int index1 = (int)c2;
            count[index1]++;
        }

        for (int i = 0; i < s.length(); i++)
        {
            char c3 = c[i];
            int index2 = (int)c3;
            if (count[index2] == 1)
            {
                return i;
            }
        }
        return -1;
    }
};
int main()
{
    Solution s;
    cout << s.firstUniqChar("aabb") << endl;
}
