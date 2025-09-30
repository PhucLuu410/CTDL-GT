#include <iostream>
#include <vector>
class Solution
{
public:
    void merge(std::vector<int> &nums1, int m, std::vector<int> &nums2, int n)
    {
        for (int i = 0; i < n; i++)
        {
            ChenPhanTuVaoMang(nums2[i], nums1, m);
            m++;
        }
    }

    void ChenPhanTuVaoMang(int x, std::vector<int> &a, int m)
    {
        bool TimDuocK = false;
        for (int k = 0; k < m; k++)
        {
            if (a[k] > x)
            {
                TimDuocK = true;
                for (int i = m - 1; i >= k; i--)
                {
                    a[i + 1] = a[i];
                }
                a[k] = x;
                break;
            }
        }
        if (TimDuocK == false)
        {
            a[m] = x;
        }
    }
};
int main()
{
    Solution solution;
    std::vector<int> nums1 = {0};
    std::vector<int> nums2 = {1};
    int m = 0;
    int n = 1;
    solution.merge(nums1, m, nums2, n);
    for (int num : nums1)
    {
        std::cout << num << " ";
    }
    return 0;
}