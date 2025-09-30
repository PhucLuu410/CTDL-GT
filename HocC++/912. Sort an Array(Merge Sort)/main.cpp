#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> MergeSort(vector<int> &nums, int L, int R)
    {
        if (L == R)
        {
            return {nums[L]};
        }
        cout << L << " " << R << endl;
        int k = (L + R) / 2;
        vector<int> a1 = MergeSort(nums, L, k);
        vector<int> a2 = MergeSort(nums, k + 1, R);
        vector<int> result;
        int i1 = 0, i2 = 0;

        while (i1 < a1.size() && i2 < a2.size())
        {
            if (a1[i1] < a2[i2])
            {
                result.push_back(a1[i1]);
                i1++;
            }
            else
            {
                result.push_back(a2[i2]);
                i2++;
            }
        }
        while (i1 < a1.size())
        {
            result.push_back(a1[i1]);
            i1++;
        }
        while (i2 < a2.size())
        {
            result.push_back(a2[i2]);
            i2++;
        }
        return result;
    }

    vector<int> sortArray(vector<int> &nums)
    {
        return MergeSort(nums, 0, nums.size() - 1);
    }
};

int main()
{
    Solution s;
    vector<int> nums = {5, 2, 3, 1, 4, 7, 9, 12};
    cout << endl;
    nums = s.sortArray(nums);
    for (int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << " ";
    }
    cout << endl;
    return 0;
}
