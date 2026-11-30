#include <iostream>

using namespace std;

class CircularQueue
{
    int data[5];
    int capacity;
    int frontIndex;
    int rearIndex;
    int count;

public:
    CircularQueue()
    {
        capacity = 5;
        frontIndex = 0;
        rearIndex = capacity - 1;
        count = 0;
    }

    bool empty()
    {
        return count == 0;
    }

    bool full()
    {
        return count == capacity;
    }

    int size()
    {
        return count;
    }

    void enqueue(int value)
    {
        if (full())
        {
            cout << "Queue Is Full" << endl;
            return;
        }
        rearIndex = (rearIndex + 1) % capacity;
        data[rearIndex] = value;
        count++;
    }

    void dequeue()
    {
        if (empty())
        {
            cout << "Queue Is Empty" << endl;
            return;
        }
        frontIndex = (frontIndex + 1) % capacity;
        count--;
    }

    int front()
    {
        if (empty())
        {
            cout << "Queue Is Empty" << endl;
            return -1;
        }
        return data[frontIndex];
    }

    int back()
    {
        if (empty())
        {
            cout << "Queue Is Empty" << endl;
            return -1;
        }
        return data[rearIndex];
    }

    void display()
    {
        if (empty())
        {
            cout << "(empty)" << endl;
            return;
        }
        for (int i = 0; i < count; i++)
        {
            cout << data[(frontIndex + i) % capacity] << " ";
        }
        cout << endl;
    }
};

int main()
{
    CircularQueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.display();
    q.enqueue(60);
    cout << q.full() << " " << q.size() << endl;
    q.dequeue();
    q.dequeue();
    q.display();
    q.enqueue(60);
    q.enqueue(70);
    q.display();
    cout << q.front() << " " << q.back() << endl;
    while (!q.empty())
    {
        q.dequeue();
    }
    q.dequeue();
    cout << q.front() << endl;
    return 0;
}
