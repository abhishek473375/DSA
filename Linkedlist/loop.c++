#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
} *head = 0, *last = 0;

int count = 0;

struct node *loop = 0;

void create_linkedlist(int x)
{
    struct node *temp;
    if (head == 0)
    {
        temp = new node;
        temp->data = x;
        temp->next = 0;
        head = temp;
        last = temp;
    }
    else
    {
        temp = new node;
        temp->data = x;
        temp->next = 0;
        last->next = temp;
        last = temp;
    }
    count++;
    if (count == 3)
    {
        loop = temp;
    }
    if (count > 3)
    {
        last->next = loop;
    }
}

struct node *display()
{
    struct node *slow = head;
    struct node *fast = head;
    while (fast != 0 && fast->next != 0)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
        {
            slow = head;
            while (slow != fast)
            {
                slow = slow->next;
                fast = fast->next;
            }
            return slow;
        }
    }
    return 0;
}

int main()
{
    struct node*q;
    create_linkedlist(20);
    create_linkedlist(30);
    create_linkedlist(40);
    create_linkedlist(50);
    create_linkedlist(60);
    create_linkedlist(66);
    create_linkedlist(71);
    create_linkedlist(89);
    q=display();
    cout<<q->data;
}
