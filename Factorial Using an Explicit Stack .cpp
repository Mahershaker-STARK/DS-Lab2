#include <iostream>

using namespace std;

class Node
{
public:
    int data;
    Node* prev = NULL;
 Node(int data)
 {
     this->data = data;
 }
};

class linkedlist
{
Node* head = NULL;
public:
    void push(int data)
    {
        Node* newnode = new Node(data);
        newnode->prev = head;
        head = newnode;
    }
    int pop()
    {
        if (head == NULL){
        cout<<"Stack Is Empty"<<endl;
        }else{
        int r = head->data;
        Node* old = head;
        head = head->prev;
        delete old;
        return r;
        }
    }
   linkedlist() {};
    ~linkedlist()
    {
       Clear();
    }
    void Clear()
    {
         while(head != NULL)
        {
        Node* old = head;
        head = head->prev;
        delete old;
        }
    }
    linkedlist(const linkedlist &original)
{
    this->head = NULL;
    if (original.head == NULL)
    {
        return;
    }
    this->head = new Node(original.head->data);
    Node *copyLast = this->head;
    Node *originalNode = original.head->prev;
    while (originalNode != NULL)
    {
        copyLast->prev = new Node(originalNode->data);
        copyLast = copyLast->prev;
        originalNode = originalNode->prev;
    }

}
linkedlist &operator=(const linkedlist &original)
{
    if (this == &original)
    {
        return *this;
    }
    Clear();
    if (original.head == NULL)
    {
        return *this;
    }
    this->head = new Node(original.head->data);
    Node *copyLast = this->head;
    Node *originalNode = original.head->prev;
    while (originalNode != NULL)
    {
        copyLast->prev = new Node(originalNode->data);
        copyLast = copyLast->prev;
        originalNode = originalNode->prev;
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
    for (Node *p = head; p != NULL; p = p->prev)
    {
        cout << p->data << " ";
    }
    cout << endl;
}
};
long long fact(int n)
{
    linkedlist fac;
    long long result = 1;
    for(int i=n;i >= 2;i--)
    {
        fac.push(i);
    }
    for(int i=n;i >= 2;i--)
    {
        result = result * fac.pop();
    }
    return result;
};
int main()
{
cout<<fact(3);
}
