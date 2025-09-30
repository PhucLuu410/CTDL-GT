#include <iostream>
using namespace std;
class Node
{
public:
    int value;
    Node *Next;

    Node(int value)
    {
        this->value = value;
        this->Next = nullptr;
    }
};
class Stack
{
public:
    Node *top;

    Stack()
    {
        top = nullptr;
    }

    void Push(int value)
    {
        Node *newNode = new Node(value);
        newNode->Next = top;
        top = newNode;
    }
    int Pop()
    {
        if (top == nullptr)
        {
            return -1;
        }
        Node *currentNode = top;
        int currentValue = currentNode->value;
        top = top->Next;
        delete currentNode;
        return currentValue;
    }
    void Display()
    {
        Node *current = top;
        while (current != nullptr)
        {
            cout << current->value << " ";
            current = current->Next;
        }
        cout << endl;
    }
    bool Contain(int value)
    {
        Node *current = top;
        while (current != nullptr)
        {
            if (current->value == value)
            {
                return true;
            }
            current = current->Next;
        }
        return false;
    }
    bool isEmpty()
    {
        return top == nullptr;
    }
};

int main()
{
    Stack *stack = new Stack();
    Stack *ResultArray = new Stack();

    int TopValue = 0;
    int graph[7][7] = {{0, 1, 0, 0, 0, 0, 0},
                       {1, 0, 1, 1, 1, 0, 0},
                       {0, 1, 0, 0, 0, 1, 0},
                       {0, 1, 0, 0, 0, 1, 1},
                       {0, 1, 0, 0, 0, 0, 1},
                       {0, 0, 1, 1, 0, 0, 0},
                       {0, 0, 0, 1, 1, 0, 0}};
    int sizeGraph = sizeof(graph) / sizeof(graph[0]);

    stack->Push(TopValue);
    while (!stack->isEmpty())
    {
        int PopValue = stack->Pop();
        if (!ResultArray->Contain(PopValue))
        {
            cout << PopValue << " " ;
            ResultArray->Push(PopValue);
            for (int v = 0; v < 7; v++)
            {
                if (graph[PopValue][v] == 1 && !ResultArray->Contain(v))
                {
                    stack->Push(v);
                }
            }
        }
    }
    return 0;
}