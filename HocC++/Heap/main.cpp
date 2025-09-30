#include <iostream>
using namespace std;
const int SIZE = 100;
class Heap
{
public:
    int arr[SIZE] = {0};
    int size = 0;
    Heap()
    {
        for(int i = 0 ; i < SIZE ; i++)
        {
            arr[i] = -1;
        }
    }
    bool isEmpty()
    {
        if (size <= 0)
        {
            return true;
        }
        return false;
    }
    int peek()
    {
        if (isEmpty())
        {
            cout << "Heap is empty!!" << endl;
            return -1;
        }
        else
        {
            return arr[1];
        }
    }
    void add(int value)
    {
        size++;
        arr[size] = value;
        HeapifyUp();
    }
    void poll()
    {
        if(arr[1] == -1)
        {
            cout << "Dont Init" << endl;
            return;
        }
        arr[1] = arr[size];
        arr[size] = -1;
        size--;
        HeapifyDown(1);
    }
    void remove(int v)
    {
        int pos = -1;
        for(int i = 0 ; i < SIZE; i++)
        {
            if(arr[i] == v)
            {
                pos = i;
                break;
            }
        }
        if(pos == -1)
        {
            cout << "Cannot find element" << endl;
            return;
        }
        arr[pos]= arr[size];
        arr[size] = -1;
        size--;
        HeapifyDown(pos);
    }
    void HeapifyUp()
    {
        int child = size;
        while (true)
        {
            int parent = child / 2;
            if (arr[child] < arr[parent])
            {
                int temp = arr[parent];
                arr[parent] = arr[child];
                arr[child] = temp;
                child = parent;
            }
            else
            {
                break;
            }
        }
    }
    void HeapifyDown(int root)
    {
        while (root * 2 <= size)
        {
            if (arr[root] >= arr[root * 2] && arr[root * 2] <= arr[(root * 2) + 1])
            {
                int temp;
                temp = arr[root];
                arr[root] = arr[root * 2];
                arr[root * 2] = temp;
                root = root * 2;
            }
            else if (arr[root] > arr[(root * 2) + 1] && arr[root * 2] > arr[(root * 2) + 1])
            {
                int temp;
                temp = arr[root];
                arr[root] = arr[(root * 2) + 1];
                arr[(root * 2 + 1)] = temp;
                root = (root * 2) + 1;
            }
        }
    }
};

int main()
{
    Heap s;
    s.add(5);
    s.add(6);
    s.add(7);
    s.add(1);
    s.add(2);
    s.add(3);
    s.poll();
    s.poll();
    s.poll();
    s.remove(5);
    s.remove(6);
    s.remove(7);
    for (int i = 0; i < 10; i++)
    {
        if (s.arr[i] != -1)
            cout << s.arr[i] << "  ";
    }
    return 0;
}