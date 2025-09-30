#include <iostream>
using namespace std;

class MyHashMap
{
public:
    const int SIZE = 1000;
    int **arr = new int *[SIZE];
    MyHashMap()
    {
        for (int i = 0; i < SIZE; i++)
        {
            arr[i] = nullptr;
        }
    }

    void put(int key, int value)
    {
        if (arr[key % SIZE] == nullptr)
        {
            arr[key % SIZE] = new int[1];
        }
        if (value != arr[key % SIZE][0])
        {
            arr[key % SIZE][0] = value;
        }
    }

    int get(int key)
    {
        if (arr[key % SIZE] != nullptr)
        {
            return arr[key][0];
        }
        return -1;
    }

    void remove(int key)
    {
        if (arr[key % SIZE] != nullptr)
        {
            arr[key % SIZE] = nullptr;
        }
    }
};

int main()
{
    MyHashMap m;
    m.put(1, 1000);
    m.put(5001, 2000);
    m.put(1, 2000);
    std::cout << m.get(1) << std::endl;
    m.remove(1);
    std::cout << m.get(1) << std::endl;
    m.put(1, 2000);
    return 0;
}
