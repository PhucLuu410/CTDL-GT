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
class Graph
{
public:
    void DFS(int root, int **graph, int sizeGraph, Stack *ResultArray)
    {
        cout << root << " ";
        for (int v = 0; v < sizeGraph; v++)
        {
            if (graph[root][v] == 1 && !ResultArray->Contain(v))
            {
                ResultArray->Push(v);
                DFS(v, graph, sizeGraph, ResultArray);
            }
        }
    }
};

int main()
{

    Stack *stack = new Stack();
    Stack *ResultArray = new Stack();
    Graph *g = new Graph();

    int graph[7][7] = {{0, 1, 0, 0, 0, 0, 0},
                       {1, 0, 1, 1, 1, 0, 0},
                       {0, 1, 0, 0, 0, 1, 0},
                       {0, 1, 0, 0, 0, 1, 1},
                       {0, 1, 0, 0, 0, 0, 1},
                       {0, 0, 1, 1, 0, 0, 0},
                       {0, 0, 0, 1, 1, 0, 0}};

    int SoHang = sizeof(graph) / sizeof(graph[0]);
    int SoCot = sizeof(graph[0]) / sizeof(graph[0][0]);

    int **temp = new int *[SoHang];
    for (int i = 0; i < SoCot; i++)
    {
        temp[i] = new int[SoCot];
    }
    for (int i = 0; i < SoHang; i++)
    {
        for (int j = 0; j < SoCot; j++)
        {
            temp[i][j] = graph[i][j];
        }
    }

    int startNode = 0;
    ResultArray->Push(startNode);

    g->DFS(startNode, temp, SoCot, ResultArray);
    return 0;
}