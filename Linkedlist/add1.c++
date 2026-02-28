#include <iostream>
using namespace std;

struct node
{

    int data;
    struct node *next;
} *head = 0, *last = 0;

void create_linkedlist(int x)
{

    struct node *temp;

    if (head == 0)
    {

        temp = new node;
        head = temp;
        head->data = x;
        head->next = 0;
        last = head;
    }
    else
    {
        temp = new node;
        temp->data = x;
        temp->next = 0;
        last->next = temp;
        last = temp;
    }
}
struct node *reverse(struct node *x)
{

    struct node *back;
    struct node *front;

    back = 0;

    while (x != 0)
    {

        front = x->next;
        x->next = back;
        back = x;
        x = front;
    }

    return back;
}

struct node *add1(struct node *a)
{

    head = reverse(head);
    struct node *temp = head;
    int carry = 1;
    while (temp != 0)
    {

        if (temp->data < 9)
        {
            temp->data = temp->data + carry;
            carry = 0;
            break;
        }
        else
        {
            temp->data = 0;

            carry = 1;
        }
        temp = temp->next;
    }

    if (carry == 1)
    {
        struct node *new_node = new node;
        new_node->data = 1;
         head = reverse(head);
        new_node->next = head;
        head=new_node;
       return head;
        }
    head = reverse(head);
    return head;
}
// struct node * middle(struct node *q)
// {
//     int l = 0;
//     while (q != 0)
//     {
//         l = l + 1;
//         q = q->next;
//     }

//     struct node *p = head;

//     if(l%2==0){
//       l=(l/2)+1;
//     }
//     else{
//         l=l/2;
//     }

//     while (p != 0)
//     {
//         l = l - 1;
//         if (l == 0)
//             break;

//         else{
//              p=p->next;
//         }
//     }
//     return p;
// }

void display(struct node *p)
{

    while (p != 0)
    {

        cout << " " << p->data;

        p = p->next;
    }
}

int main()
{
    // struct node *m;
    struct node *b;
    create_linkedlist(9);
    create_linkedlist(9);
    create_linkedlist(9);
    create_linkedlist(9);
    b = add1(head);
    display(b);
    // m = middle(head);
    // cout << "\n " << m->data;
}