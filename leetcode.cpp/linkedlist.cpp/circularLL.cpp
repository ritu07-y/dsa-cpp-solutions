#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node* next;

    //constructor
    Node(int data)
    {
        this->data = data;
        this->next = NULL;

    }

    //destructor
    ~Node()
    {
        int value = this->data;
        if(this->next != NULL)
        {
            delete next;
            next = NULL;
        }
        cout <<"Memory is free for node with data:" << value << endl;
    }

};    

//Insertion in the circular LinkedList
void insertNode(Node* &tail, int element, int data)
{
    //assuming that the element is present in the list

    //empty list
    if(tail == NULL)
    {
       Node* node1 = new Node(data);
       tail = node1;
       node1->next = node1;

    }

    // non- empty list
    else{
        //assuming that the element is present in the list
         Node* curr = tail;

         while(curr->data != element)
         {
            curr = curr->next;
         }

         Node* temp = new Node(data);
         temp->next = curr->next;
         curr->next = temp;
    }

}

//deletion of linkedlist
void deleteNode(Node* &tail, int value)
{
    //empty list
     
    if(tail == NULL)
    {
        cout << "List is empty, please check again" << endl;
        return;
    }
    else
    {
        //non-empty
        //assuming that the value is present in the linked list
        Node* prev = tail;
        Node* curr = prev->next;

        while(curr->data != value)
        {
            prev= curr;
            curr = curr->next;
        }

        prev->next = curr->next;
        // 1 node Linked List
        if(curr == prev)
        {
            tail = NULL;
        }

        //>=2 Node linked List
        //found
        
        if(tail == curr)
        {
            tail = prev;
        }
        curr->next = NULL;
        delete curr;

       

    }
}

void print(Node* &tail)
{
    Node* temp = tail;
    // if single node is come so is not possible to handle in this logic

   /* Node* temp = tail;
    while(tail->next != temp)
    {
        cout << tail->data << " ";
        tail = tail->next;
    }
    cout << endl;*/
    

    

    //empty list
    if(tail == NULL)
    {
        cout <<"List is empty" << endl;
        return ;
    }

    // so we create do while loop
   
    do{
        cout << tail->data <<" ";
        tail = tail->next;
    }
    while(tail != temp);
    cout << endl;
}

int main()
{
    Node* tail = NULL;

    //starting mai ll is empty hote hai toh vo element nhi dekhta 
    //insertNode(tail, 5, 3);
    //print(tail);

    insertNode(tail, 5, 3);
    print(tail);

   // insertNode(tail, 5, 6);
    //print(tail);

    //insertNode(tail, 6, 9);
    //print(tail);

    //deleteNode(tail, 5);
    //print(tail);

    deleteNode(tail, 3);
    print(tail);


    return 0;
}