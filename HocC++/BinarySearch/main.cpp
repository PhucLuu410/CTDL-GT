#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
class Solution
{
public:
    int BinarySearch(vector<int> a, int var)
    {
        int left = 0;
        int rigth = sizeof(a) / sizeof(a[0]);
        int middle;
        while (left < rigth)
        {
            middle = (left + rigth) / 2;
            if (var < a[middle])
            {
                rigth = middle;
            }
            else if (var > a[middle])
            {
                left = middle;
            }
            else
            {
                break;
            }
        }
        return middle;
    }
    
};

int main()
{
    Solution s;
    vector<int> a = {1, 3, 5, 7, 9, 10, 11};
    int var = 10;
    cout << "Index of " << var << " is " << s.BinarySearch(a, var) + 1 << endl;
    return 0;
}