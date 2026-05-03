 //Definition for linked list.
 #include<iostream>
 using namespace std;
  class Node {
   public:
 		int data;
 		Node *next;
  		Node *child;
 		Node() : data(0), next(nullptr), child(nullptr){};
 		Node(int x) : data(x), next(nullptr), child(nullptr) {}
 		Node(int x, Node *next, Node *child) : data(x), next(next), child(child) {}
  };
 
Node* merge(Node* list1, Node* list2)
{
	if(list1 == NULL)
	{
		return list2;
	}
	if(list2 == NULL)
	{
		return list1;
	}

	Node* ans = new Node(-1);
	Node* temp = ans;

	while(list1 != NULL && list2 != NULL)
	{
		if(list1->data < list2->data)
		{
			temp->child = list1;
			temp = list1;
			list1 = list1->child;
		}
		else
		{
			temp->child = list2;
			temp = list2;
			list2 = list2->child;
		}

		temp->next = NULL;
	}

	if(list1)
	{
		temp->child = list1;
	}else{
		temp->child = list2;
	}

	if(ans->child)
	{
		ans->child->next = NULL;
	}

	return ans->child;



}
Node* flattenLinkedList(Node* head) 
{
	// Write your code here
	if(head == NULL || head->next == NULL)
	{
		return head;
	}
	Node* mergehead = flattenLinkedList(head->next);
	head = merge(head, mergehead); 

	return head;

}
