// Kĩ thuật 2 con trỏ

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
public:
    void merge(vector<int> &nums1, int m, vector<int> &nums2, int n)
    {
        int i = m - 1;
        int j = n - 1;
        int k = (m + n) - 1;

        while (k >= 0)
        {
            if (nums1[i] < nums2[j])
            {
                nums1[k] = nums2[j];
                j--;
            }
            else if (nums1[i] > nums2[j])
            {
                nums1[k] = nums1[i];
                i--;
            }
            else if (nums1[i] < 0)
            {
                nums1[k] = nums1[j];
                j--;
            }
            else if (nums1[i] < 0)
            {
                nums1[k] = nums1[j];
                i--;
            }
            k--;
        }
    }
};

int main()
{
    int m, n;
    vector<int> nums1 = {1, 2, 5, 0, 0, 0};
    vector<int> nums2 = {2, 6, 8};
    m = 3;
    n = 3;
    Solution solution;
    solution.merge(nums1, m, nums2, n);
    for (int i = 0; i < nums1.size(); i++)
    {
        cout << nums1[i] << " ";
    }

    return 0;
}