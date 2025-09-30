#include <iostream>
using namespace std;

class MyHashSet
{
public:
    const int SIZE = 1000;
    int **arr;
    MyHashSet()
    {
        arr = new int *[SIZE];
        for (int i = 0; i < SIZE; i++)
        {
            arr[i] = new int[SIZE];
            for (int j = 0; j < SIZE; j++)
            {
                arr[i][j] = -1;
            }
        }
    }
    int hashFunction(int key)
    {
        return key % 1000;
    }
    void add(int key)
    {
        int count = 0;
        int hashKey = hashFunction(key);
        while (arr[hashKey][count] != -1)
        {
            if (arr[hashKey][count] == key)
            {
                std::cout << "Key " << key << " already exists at arr[" << hashKey << "][" << count << "]" << std::endl;
                return;
            }
            count++;
        }
        arr[hashKey][count] = key;
        std::cout << "add successfully at arr[" << hashKey << "]" << "[" << count << "]" << std::endl;
    }

    void remove(int key)
    {
        int count = 0;
        int hashKey = hashFunction(key);
        while (arr[hashKey][count] != -1 && count < SIZE)
        {
            if (arr[hashKey][count] == key)
            {
                arr[hashKey][count] == -1;
                std::cout << "remove successfully at arr[" << hashKey << "]" << "[" << count << "]" << std::endl;
            }
            count++;
        }
        return;
    }

    bool contains(int key)
    {
        int count;
        int hashKey = hashFunction(key);
        while (arr[hashKey][count] != -1 && count < SIZE)
        {
            if (arr[hashKey][count] == key)
            {
                return true;
            }
            count++;
        }
        return false;
    }
};

int main()
{
    MyHashSet m;
    m.add(1);
    m.add(2);
    std::cout << m.contains(1) << std::endl;
    std::cout << m.contains(3) << std::endl;
    m.add(2);
    std::cout << m.contains(2) << std::endl;
    m.remove(2);
    std::cout << m.contains(2) << std::endl;
    return 0;
}
