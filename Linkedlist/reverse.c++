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
struct node* reverse(struct node*x){

    struct node*back;
    struct node*front;
    
    back=0;

    while(x!=0){

    front=x->next;
    x->next=back;
    back=x;
    x=front;
    }

   return back;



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

        cout <<" "<< p->data;

        p = p->next;
    }
}

int main()
{
   // struct node *m;
    struct node *b;
    create_linkedlist(34);
    create_linkedlist(94);
    create_linkedlist(14);
    create_linkedlist(84);
    b=reverse(head);
    display(b);
    // m = middle(head);
    // cout << "\n " << m->data;
   
}