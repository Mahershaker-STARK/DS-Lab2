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
int main()
{
 linkedlist a;
a.push(10); a.push(20); a.push(30);
linkedlist b = a;
a.push(99);
a.display();    // 99 30 20 10
b.display();    // 30 20 10      ← unchanged, so it's a real copy
b.pop();
a.display();    // 99 30 20 10   ← unchanged
}
