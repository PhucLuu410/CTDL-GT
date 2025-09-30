#include <iostream>
#include <vector>

class Solution
{
public:
    int a = 0;
    int findNumbers(std::vector<int> &nums)
    {
        for (int i = 0; i < nums.size(); i++)
        {
            int biendem = 0;
            int b = nums[i];
            while (b != 0)
            {
                b = b / 10;
                biendem++;
            }
            if (biendem % 2 == 0)
            {
                a++;
            }
        }
        return a;
    }

    void display()
    {
        std::cout << "Value of a: " << a << std::endl;
    }
};

int main()
{
    std::vector<int> v1 = {12, 345, 2, 6, 7896};
    Solution solution;
    solution.findNumbers(v1);
    solution.display();
    return 0;
}