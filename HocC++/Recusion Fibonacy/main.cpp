#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    int Fibonacy(int n)
    {
        if( n <= 2)
        {
            return 1;
        }
        int Fn = Fibonacy(n-1) + Fibonacy(n-2);
        return Fn;
    }   
};

int main()
{
    Solution s;
    cout << s.Fibonacy(10) << endl;
    return 0;
}