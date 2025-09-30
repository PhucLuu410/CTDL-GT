#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Solution
{
public:
    bool arrayStringsAreEqual(vector<string> &word1, vector<string> &word2)
    {
        string r1 = "";
        string r2 = "";
        for(int i = 0 ; i < word1.size() ; i++)
        {
            r1 += word1[i];
        }
        for(int j = 0 ; j < word2.size() ; j++)
        {
            r2 += word2[j];
        }
        if(r1 == r2)
        {
             return true;   
        }
        return false;
    }
};

int main()
{
    Solution s;

    vector<string> word1 = {"s.", "array", "Strings", "AreEqual"};
    vector<string> word2 = {"s.", "array", "Strings", "AreEqual"};

    cout << (s.arrayStringsAreEqual(word1, word2)) << endl;

    return 0;
}