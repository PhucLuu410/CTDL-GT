#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
    int value;
    Node *next;
    Node(int value)
    {
        this->value = value;
        this->next = nullptr;
    }
};

class Queue
{
public:
    Node *rear;
    Node *front;
    Queue()
    {
        rear = nullptr;
        front = nullptr;
    }

    void Push(int value)
    {
        Node *newNode = new Node(value);
        if (rear == nullptr)
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    int Pop()
    {
        if (front == nullptr)
            return -1;
        Node *temp = front;
        int val = temp->value;
        front = front->next;
        if (front == nullptr)
            rear = nullptr;
        delete temp;
        return val;
    }

    bool isContain(int value)
    {
        Node *temp = front;
        while (temp != nullptr)
        {
            if (temp->value == value)
                return true;
            temp = temp->next;
        }
        return false;
    }

    bool isEmpty()
    {
        return front == nullptr;
    }

    void display()
    {
        Node *temp = front;
        while (temp != nullptr)
        {
            cout << temp->value << " ";
            temp = temp->next;
        }
    }
};

int main()
{
    Queue queue;
    Queue ResultArr;
    int TopValue = 0;
    int PopValue = 0;

    int graph[7][7] = {
        {0, 1, 0, 0, 0, 0, 0},
        {1, 0, 1, 1, 1, 0, 0},
        {0, 1, 0, 0, 0, 1, 0},
        {0, 1, 0, 0, 0, 1, 1},
        {0, 1, 0, 0, 0, 0, 1},
        {0, 0, 1, 1, 0, 0, 0},
        {0, 0, 0, 1, 1, 0, 0}};

    queue.Push(TopValue);

    while (!queue.isEmpty())
    {
        PopValue = queue.Pop();


        ResultArr.Push(PopValue);

        for (int i = 6; i >= 0 ; i--)
        {
            if (graph[PopValue][i] == 1 && !queue.isContain(i) && !ResultArr.isContain(i))
            {
                queue.Push(i);
            }
        }
    }

    ResultArr.display();
    cout << endl;

    return 0;
}
