#include <iostream>

class Node
{
public:
    int value;
    Node *next;
    Node(int value)
    {
        this->value = value;
        next = nullptr;
    }
};
void print(Node &a)
{
    Node *current = &a;
    while (current != nullptr)
    {
        std::cout << current->value << " ";
        current = current->next;
    }
}

Node AddHead(Node &n, int value)
{
    Node newNode(value);
    if (&n == nullptr)
    {
        newNode.next = nullptr;
        return newNode;
    }
    newNode.next = &n;
    return newNode;
}

Node AddTail(Node &n, int value)
{
    Node NewNode(value);
    Node *current = &n;
    while (current->next != nullptr)
    {
        current = current->next;
    }
    current->next = &NewNode;
    return NewNode;
}

void RemoveHead(Node &n)
{
    Node *current = &n;
    current->next = nullptr;
}

void RemoveTail(Node &n)
{
    Node *current = &n;
    Node *prev = nullptr;
    while (current->next != nullptr)
    {
        prev = current;
        current = current->next;
    }
    prev->next = current->next;
}

void RemoveIndex(Node &n, int index)
{
    Node *current = &n;
    Node *prev = nullptr;
    int count = 0;
    while (current->next != nullptr)
    {
        count++;
        prev = current;
        current = current->next;
        if (count == index)
        {
            prev->next = current->next;
        }
    }
}
Node AddIndex(Node &n, int index, int value)
{
    int count = 0;
    Node NewNode(value);
    Node *current = &n;
    while (current->next != nullptr)
    {
        count++;
        if (count == index)
        {
            break;
        }
        current = current->next;
    }
    Node *prev = current->next;
    current->next = &NewNode;
    NewNode.next = prev;
    return NewNode;
}
int main()
{
    Node n1(1);
    Node n2(2);
    Node n3(3);
    std::cout << &n1 << " " << &n2 << " " << &n3 << std::endl;
    n1.next = &n2;
    n2.next = &n3;
    Node n0 = AddHead(n1, 0);
    Node n4 = AddTail(n1, 4);
    Node n5 = AddIndex(n2, 1, 5);
    RemoveHead(n0);
    RemoveTail(n2);
    RemoveIndex(n2, 1);
    print(n1);
    return 0;
}