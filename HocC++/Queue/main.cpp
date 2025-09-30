#include <iostream>

class Queue
{
public:
    int size = 0;
    int arr[2];
    int front = 0;
    int rear = 0;
    size_t S = sizeof(arr) / sizeof(arr[0]);
};

void printQueue(Queue *queue)
{
    for (int i = queue->front; i < queue->rear; i++)
    {
        std::cout << queue->arr[i] << " ";
        std::cout << std::endl;
    }
}

void enqueue(Queue *queue, int value)
{
    if (queue->rear - queue->front >= queue->S)
    {
        std::cout << "Queue is full!" << std::endl;
        return;
    }
    else
    {
        queue->arr[queue->rear] = value;
        queue->size++;
        queue->rear++;
    }
}

void dequeue(Queue *queue)
{
    if (queue->rear == queue->front)
    {
        std::cout << "Queue is empty!" << std::endl;
    }
    else
    {
        queue->front++;
        queue->size--;
    }
}
int main()
{
    Queue Q;
    enqueue(&Q, 0);
    enqueue(&Q, 1);
    printQueue(&Q);
    return 0;
}