#include <iostream>
#include <vector>
class Solution
{
public:
    int removeElement(std::vector<int> &nums, int val)
    {
        int n = nums.size();
        for (int i = 0; i < n;)
        {
            if (nums[i] == val)
            {
                for (int a = i; a < nums.size() - 1; a++)
                {
                    nums[a] = nums[a + 1];
                }
                n--;
            }
            else
            {
                i++;
            }
        }
        return n;
    }
};
int main()
{
    std::vector<int> nums = {3, 2, 2, 3};
    int val = 2;
    Solution solution;
    std::cout << solution.removeElement(nums, val) << std::endl;
    return 0;
}