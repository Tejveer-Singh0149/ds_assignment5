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

    void Insert_at_beginning(int data)
    {
        Node* newnode = new Node;
        newnode->data = data;
        newnode->next = head;
        head = newnode;
    }
    
    void Insert_at_end(int data)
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
				temp = temp -> next;
			}
			temp->next = newnode;
		}
	}
	
	bool insertBeforeAfter(int data, int target, bool before) {
        if (!head)
        {
        	return false;
		}
		
        Node* newNode = new Node;
        newNode->data = data;

        if (before && head->data == target) {
            newNode->next = head;
            head = newNode;
            return true;
        }

        Node* current = head;
        Node* prev = NULL;
        while (current && current->data != target) {
            prev = current;
            current = current->next;
        }
        if (current == NULL) {
            delete newNode;
            return false;
        }
        if (before) {
            prev->next = newNode;
            newNode->next = current;
        } else {
            newNode->next = current->next;
            current->next = newNode;
        }
        return true;
    }
    
    bool delete_node(int data)
    {
    	if(head == NULL)
    	{
    		return false;
		}
		if(head->data == data)
		{
			Node* temp = head;
			head = head->next;
			delete temp;
			return true;
		}
		else
		{
			Node* curr = head;
			Node* prev = NULL;
			
			while(curr && curr->data != data)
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
	
	bool delete_from_beginning()
	{
		if(head == NULL)
		{
			return true;
		}
		else
		{
			Node*temp = head;
			head = head->next;
			delete temp;
			return true;
		}
	}
	
	bool delete_from_end()
	{
		if(head == NULL)
		{
			return false;
		}
		else
		{
			Node*curr = head;
			Node*prev = NULL;
		
			while(curr&&curr->next != NULL)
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
				prev->next = NULL;
				delete curr;
				return true;
			}
		} 
	}
	
	int search_node(int data)
	{
		Node* temp = head;
		int pos = 0;
		bool found = false;
		
		while(temp != NULL)
		{
			if(temp->data == data)
			{
				cout << "Location of value is: " << pos << endl;
				found = true;
			}
			temp = temp->next;
			pos++;
			
		}
		if(found == false)
				{
					cout << "Value doesn't exist" << endl;
				}
	}
	
	void display()
	{
		if(head == NULL)
		{
			cout << "Element does not exist" << endl << endl;
		}
		else
		{
			Node* temp = head;
			cout << "Node: ";
			while(temp != NULL)
			{
				cout << temp->data << " ";
				temp = temp->next;
			}
			cout << endl << endl;		
		}
	}
};

int main()
{
	SLL list;
	int choice;
	int value, target, before;
	
	do
	{
		cout << "1. Insertion at the beginning." << endl;
		cout << "2. Insertion at the end." << endl;
		cout << "3. Insertion in between." << endl;
		cout << "4. Deletion from the beginning." << endl;
		cout << "5. Deletion from the end." << endl;
		cout << "6. Deletion of a specific node." << endl;
		cout << "7. Search for a node." << endl;
		cout << "8. Display all the node values." << endl;
		cout << "9. Exit" << endl << endl;
		
		cout << "Enter value from 1 to 9: ";
		cin >> choice;
		
		switch(choice)
		{
			case 1: 
				cout << "Enter value: ";
				cin >> value;
				list.Insert_at_beginning(value);
				break;
			
			case 2:
				cout << "Enter value: ";
				cin >> value;
				list.Insert_at_end(value);
				break;
			
			case 3:
				cout << "Enter new node value: ";
                cin >> value;
                cout << "Enter target node value: ";
                cin >> target;
                cout << "Insert before or after? (b/a): ";
                char pos;
                cin >> pos;
                before = (pos == 'b');
                if (list.insertBeforeAfter(value, target, before))
                    cout << "Node inserted.\n";
                else
                    cout << "Target node not found.\n";
                break;
				
			case 4:
				list.delete_from_beginning();
				break;
			
			case 5:
				list.delete_from_end();
				break;
			
			case 6:
				cout << "Enter value: ";
				cin >> value;
				list.delete_node(value);
				break;
				
			case 7:
				cout << "Enter value: ";
				cin >> value;
				list.search_node(value);
				break;
				
			case 8:
				list.display();
				break;
			
			case 9:
				cout << "Exiting program" << endl;
				break;
			
			default:
				cout << "Invalid choice, enter again";
		}
	}while(choice != 9);
}

