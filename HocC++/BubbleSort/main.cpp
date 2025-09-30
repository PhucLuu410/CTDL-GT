#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    void BubbleSort(vector<int> &a)
    {
        for(int i = 0 ; i < a.size() ; i++)
        {
            for(int j = 0 ; j < a.size() - i - 1 ; j++)
            {
                if(a[j] > a[j+1])
                {
                    int t = a[j];
                    a[j] = a[j+1];
                    a[j+1] = t;
                }
            }
        }
        for(int i = 0 ; i < a.size() ; i++)
        {
            cout << a[i] << endl;
        }
    }
};

int main()
{
    vector<int> a = {64, 34, 25, 12, 22, 11, 90};
    Solution s;
    s.BubbleSort(a);
    return 0;
}