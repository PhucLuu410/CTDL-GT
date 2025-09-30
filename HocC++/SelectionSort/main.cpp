#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    void SelectionSort(vector<int> a)
    {
        for(int i = 0 ; i < a.size(); i++)
        {
            int min_index = i;
            for(int j = i + 1 ; j < a.size() ; j++)
            {
                if(a[j] < a[min_index])
                {
                    min_index = j;
                }
            }
            if(min_index != i)
            {
                int t = a[i];
                a[i] = a[min_index];
                a[min_index] = t;
            }
        }
        for(int b = 0 ; b < a.size(); b++)
        {
            cout << a[b] << " ";
        }
    }
};

int main()
{
    vector<int> a = {64, 34, 25, 12, 22, 11, 90};
    Solution s;
    s.SelectionSort(a);
    return 0;
}