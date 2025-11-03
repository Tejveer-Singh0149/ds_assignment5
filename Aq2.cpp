#include <iostream>
using namespace std;

struct Node
{
	int data;
	Node* next;
};

class SLL
{
	Node* head;
	
	public:
		SLL()
		{
			head = NULL;	
		}	
		
		void Insert(int data)
		{
			Node* newnode = new Node;
			
			newnode->data = data;
			newnode->next = NULL;
			
			if(head == NULL)
			{
				head = newnode;
				return;
			}
			else
			{
				Node* temp = head;
				while(temp->next != NULL)
				{
					temp = temp->next;
				}
				temp->next = newnode;
			}	
		}
		
		void display()
		{
			if(head == NULL)
			{
				cout << "Element does not exist" << endl;
			}
			else
			{
				Node* temp = head;
				while(temp != NULL)
				{
					cout << temp->data << " ";
					temp = temp->next;
				}
				cout << endl;
			}
		}
		
		bool Delete(int data)
		{
			if(head == NULL)
			{
				cout << "Linked list does not exist";
			}
			
			if(head->data == data)
			{
				Node* temp = head;
				head = temp->next;
				delete temp;
				return false;
			}
			else
			{
				Node* curr = head;
				Node* prev = NULL;
				
				while(curr->data != data)
				{
					prev = curr;
					curr = curr->next;
				}
				if(curr == NULL)
				{
					return false;
				}
				else
				{
					prev->next = curr->next;
					delete curr;
					return true;
				}
			}
		}
		
		void num_of_occurrences(int key)
		{
			int count = 0;
			
			if(head == NULL)
			{
				cout << "Linked list does not exist";
			}
			else
			{
				Node* temp = head;
				while(temp != NULL)
				{
					if(temp->data == key)
					{
						count++;
						Delete(key);
						temp = head;
					}
					temp = temp->next;
				}
			}
			cout << "Count: " << count << endl;
			display(); 
		}

};
int main()
{
	SLL list;
	list.Insert(10);
	list.Insert(10);
	list.Insert(30);
	list.Insert(10);
	list.Insert(40);
	list.Insert(50);
	list.Insert(10);
	
	int key;
	cout << "Enter value to count: ";
	cin >> key;
	
	list.num_of_occurrences(key);
}

