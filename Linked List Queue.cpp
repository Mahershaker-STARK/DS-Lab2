#include <iostream>

using namespace std;

class Node
{
public:
    int data;
    Node *next = NULL;
    Node(int data)
    {
        this->data = data;
    }
};

class linkedqueue
{
    Node *head = NULL;
    Node *tail = NULL;
    int count = 0;

public:
    linkedqueue() {};

    ~linkedqueue()
    {
        Clear();
    }

    bool empty()
    {
        return head == NULL;
    }

    int size()
    {
        return count;
    }

    void enqueue(int data)
    {
        Node *newnode = new Node(data);
        if (head == NULL)
        {
            head = newnode;
            tail = newnode;
        }
        else
        {
            tail->next = newnode;
            tail = newnode;
        }
        count++;
    }

    int dequeue()
    {
        if (head == NULL)
        {
            cout << "Queue Is Empty" << endl;
            return -1;
        }
        int r = head->data;
        Node *old = head;
        head = head->next;
        delete old;
        if (head == NULL)
        {
            tail = NULL;
        }
        count--;
        return r;
    }

    int front()
    {
        if (head == NULL)
        {
            cout << "Queue Is Empty" << endl;
            return -1;
        }
        return head->data;
    }

    int back()
    {
        if (tail == NULL)
        {
            cout << "Queue Is Empty" << endl;
            return -1;
        }
        return tail->data;
    }

    void Clear()
    {
        while (head != NULL)
        {
            Node *old = head;
            head = head->next;
            delete old;
        }
        tail = NULL;
        count = 0;
    }

    linkedqueue(const linkedqueue &original)
    {
        Node *p = original.head;
        while (p != NULL)
        {
            enqueue(p->data);
            p = p->next;
        }
    }

    linkedqueue &operator=(const linkedqueue &original)
    {
        if (this == &original)
        {
            return *this;
        }
        Clear();
        Node *p = original.head;
        while (p != NULL)
        {
            enqueue(p->data);
            p = p->next;
        }
        return *this;
    }

    void display()
    {
        if (head == NULL)
        {
            cout << "(empty)" << endl;
            return;
        }
        for (Node *p = head; p != NULL; p = p->next)
        {
            cout << p->data << " ";
        }
        cout << endl;
    }
};

int main()
{
    linkedqueue a;
    a.dequeue();
    a.enqueue(10);
    a.enqueue(20);
    a.enqueue(30);
    a.display();
    cout << a.front() << " " << a.back() << " " << a.size() << endl;

    linkedqueue b = a;
    a.enqueue(99);
    a.display();
    b.display();
    b.dequeue();
    a.display();

    linkedqueue c;
    c.enqueue(1);
    c = a;
    c.display();

    linkedqueue d;
    d.enqueue(5);
    d.dequeue();
    d.enqueue(6);
    d.display();
    cout << d.front() << " " << d.back() << endl;
    return 0;
}
