#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    void RecusionPrintElement(vector<int> a , int index)
    {
        if(index >= a.size())
        {
            return;
        }
        RecusionPrintElement(a, index + 1);
        cout << a[index] << endl;
    }   
};

int main()
{
    vector<int> a = {0 , 1 , 2 , 3 , 4 , 5 , 6 , 7 , 8 , 9};
    Solution s;
    s.RecusionPrintElement(a , 0);
    return 0;
}