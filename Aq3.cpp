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
	int length;
	
	public:
		SLL()
		{
			head = NULL;
			length = 0;
		}
		
		void insert(int data)
		{
			Node* newnode = new Node;
			
			newnode->data = data;
			newnode->next = NULL;
			
			if(head == NULL)
			{
				head = newnode;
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
			length++;
			
		}
		
		void display()
		{
			if(head == NULL)
			{
				cout << "Element does not exist";
			}
			else
			{
				Node* temp = head;
			
				while(temp != NULL)
				{
					cout << temp->data << " ";
					temp = temp->next;
				}
				cout << endl << "Length is: " << length << endl;
			}
			
		}
		
		void Delete(int data)
		{
			if(head == NULL)
			{
				cout << "Element does not exist";
			}
			
			if(head->data == data)
			{
				Node* temp = head;
				head = temp->next;
				delete temp;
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
				
				prev->next = curr->next;
				delete curr;
			}
			length--;
		}
		
		void find_middle_node()
		{
			int middle = length / 2;
			
			Node* temp = head;
			
			if(length % 2 == 0)
			{
				for(int i = 0 ; i < middle - 1; i++)
				{
					temp = temp->next;
				}
				
				cout << "Middle value: " << temp->data << endl;
			}
			else
			{		
				for(int i = 0; i < middle; i++)
				{
					temp = temp->next;	
				}
				
				cout << "Middle value: " << temp->data << endl; 
			}
		}
};

int main()
{
	SLL list;
	list.insert(10);
	list.insert(20);
	list.insert(30);
	list.insert(40);
	list.insert(50);
	list.find_middle_node();
	list.display();
}



