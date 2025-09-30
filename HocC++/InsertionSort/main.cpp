#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    void InsertionSort(vector<int> a)
    {
        for (int i = 1; i < a.size() - 1; i++)
        {
            int ai = a[i];
            int j = i - 1;
            while (j >= 0 && a[j] > ai)
            {
                a[j + 1] = a[j];
                j--;
            }

            a[j + 1] = ai;
        }

        for (int b = 0; b < a.size(); b++)
        {
            cout << a[b] << " ";
        }
    }
};

int main()
{
    vector<int> a = {64, 34, 25, 12, 22, 11, 90};
    Solution s;
    s.InsertionSort(a);
    return 0;
}