#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int maxwealth = 0;
    int maximumWealth(vector<vector<int>> &accounts)
    {
        for (int i = 0; i < accounts.size(); i++)
        {
            int sum = 0;
            for(int j = 0 ; j < accounts[i].size(); j++)
            {
                sum += accounts[i][j];
            }
            if(sum > maxwealth)
            {
                maxwealth = sum;
            }
        }
        return maxwealth;
    }
};

int main()
{
    vector<vector<int>> accounts = {{0, 1}, {5,9}, {3, 4}, {5, 6}};
    Solution solution;
    cout << solution.maximumWealth(accounts) << endl;
    return 0;
}