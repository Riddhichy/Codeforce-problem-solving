#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insert_at_beg(Node*& head, int d)
{
   struct   Node* newNode = new Node;
    newNode->data = d;
    newNode->next = head;
    head = newNode;
}


void insert_At_End(Node*& head, int d)
{
   struct  Node* newNode = new Node;
    newNode->data = d;
    newNode->next = NULL;
    Node* temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}


void insert_At_Position(Node*& head, int d, int pos)
{

   struct  Node* newNode = new Node;
    newNode->data = d;

    Node* temp = head;
    for (int i = 1; i < pos - 1 ; i++)
    {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

 void delete_at_end(Node*& head)
 {
     struct Node *temp=head;
     while(temp->next->next !=NULL)
     {
         temp= temp->next;
     }
     temp->next=NULL;
     delete temp->next;
 }
 void delete_at_beg(Node*& head)
 {
     struct Node *temp=head;
      head=head->next;
      delete temp;
 }
void delete_at_pos(Node*&head, int pos)
{
     Node* temp = head;
    for (int i = 1; i < pos - 1 ; i++)
    {
        temp = temp->next;
    }
    Node*del=temp->next ;
    temp->next=del->next;
    delete del;
}

int main()
{
    struct Node* head = new Node;
    head->data = 10;
    head->next = NULL;

    struct Node* second = new Node;
    second->data = 30;
    head->next = second;
    second->next  = NULL;

    insert_at_beg(head, 20);
    insert_At_End(head, 40);
    insert_At_Position(head, 60, 2);

   delete_at_beg(head);
   delete_at_end(head);
   delete_at_pos(head,2);

    Node* temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
        cout << "NULL\n";

       return 0;
}