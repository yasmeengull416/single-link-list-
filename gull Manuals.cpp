#include <iostream>
#include <cstdlib>

using namespace std;
void createLL();
void display();
int length();
void insertHead();
void insertTail();
void  insertMiddle();
void insertBeforePosition();
void deleteHead();
void deleteTail();
void  deleteMiddle();
void deleteByValue();
void sortLL();
void sortDecendingLL();
void tailtohead();
void headtotail();
void swapnode();
void reserve();
void deleteDuplicates();

struct node
{
	int value;
	node* next;
};

int main() {
	int x , y ;
	do
	{
		cout << "1: Create Link List " << endl;
		cout << "2: Insert New Head " << endl;
		cout << "3: Insert New Tail " << endl;
		cout << "4: Insert After Position " << endl;
		cout << "5: Insert Before Position " << endl;
		cout << "6: Delete Head Node " << endl;
		cout << "7: Delete Tail Node " << endl;
		cout << "8: Delete At position " << endl;
		cout << "9: Delete by Value " << endl;
		cout << "10: Sorting LL in Ascending order" << endl;
		cout << "11: Sorting LL in Descending order" << endl;
		cout << "12: Convert Tail into head " << endl;
		cout << "13: Convert head into tail " << endl;
		cout << "14: Swap 2 nodes " << endl;
		cout << "15: Reverse a Link List " << endl;
		cout << "16: Get length of Link List " << endl;
		cout << "17: Display Link List " << endl;
		cout << "18: Remove Duplicates from a Link List " << endl;
		cout << "\n------------------------Press any option Given Above------------------------: " ;
		cin >> x ;
		switch(x)
	{
		case 1:
		{
		createLL();
		break;
		}
			
		case 2:
		{
    	insertHead();
		break;
		}

		case 3:
		{
		insertTail();
		break;
		}

		case 4:

		{
		 insertMiddle();
		break;
		}

		case 5: 

		{
		insertBeforePosition();
		break;
		}

		case 6:
		{
		deleteHead();
		break;
		}

		case 7:
		{
		deleteTail();
		break;
		}

		case 8:
		{
		 deleteMiddle();
		break;
		}

		case 9:
		{
		deleteByValue();
		break;
		}

		case 10: 
		{
		sortLL();
		break;
		}

		case 11:
		{
		sortDecendingLL();
		break;
		}

		case 12:
		{
		tailtohead();
		break;
		}

		case 13:
		{
		headtotail();
		break;
		}

		case 14:
		{
		swapnode();
		break;
		}

		case 15: 
		{
		reserve();
		break;
		}

		case 16:
		{
		cout<<"Length of current LL : "<< length() << endl;
		break;
		}

		case 17:
		{
		cout<<"Link List: ";
		display();
		break;
		}

		case 18:
		{
		deleteDuplicates();
		break;
		}
		
		default:
		{
		cout << "Invalid choice " << endl;
		}
	}

	cout << "\nPress 0 for exit and any other key for Main Menu : ";
	cin >> y ;

//system ("cls");
	}while(y!=0);
	return 0;
}

	node* head = NULL;
	
	void createLL()
	{
node* newnode = new node();
cout << "Enter the newNode value: ";
cin >> newnode->value;
newnode->next = NULL;
if(head == NULL)
{
head = newnode;
}
else
{
node* temp = head;
while(temp->next != NULL)
{
temp = temp->next;
}
temp->next = newnode;
}

}
	

    void display()
	 {
       node*temp =head ;
       while(temp!=NULL)
       {
       cout<<temp->value<<"->";
        temp=temp->next;
       }
      cout<<"NULL";
      
	   }

	int length()
	{
		node*temp=head;
		int size=0;
		while(temp!=NULL){
			size++;
			temp=temp->next;
		}
		cout<<endl;
		return size;
		
		}

     //insert AT head 
	 void insertHead ()
     {int value;
     node*newnode=new node();
     newnode->value=value;
     newnode->next=head;
     head=newnode; 
     }
	
      //insert node at tail 
            
      void insertTail()
      {int value;
    	node*newnode=new node();
     newnode ->value=value;
     newnode -> next=NULL;
     if(head==NULL){
     head=newnode;
     return;
     }
		node*temp=head;
		while(temp->next!=NULL)
		{
		temp=temp->next;
     }  
		temp->next=newnode;
		}


      //insert node at mean or middle
	 void insertMiddle()
 	{
	 node*newnode=new node();
	 int pos;
	 int value;
 		int l=length();
 		cin>>pos;
 	newnode->value=value;
  	node*temp=head;
	 for(int i=1;i<pos-1;i++)
	 {
	 temp=temp->next;
	 }
	 newnode->next=temp->next;
	 temp->next=newnode;
	 		
	 }
	
//insertion before position

	void insertBeforePosition()
	{
		int pos;
		int i = 1;
		int l = length();
		node* temp = head;
		cout<<"Enter the position you wanna insert (Before): ";
		cin>>pos;
		if(pos<1 || pos>l)
		{
			cout<<"Invalid Position "<<endl;}
	
	}
		
		//Deletion at head 
  	void deleteHead()
	{
		if(head==NULL)
		{
		cout<<"List is empty";
		return;
		}
		node*temp=head;
		head=head->next;
		delete temp ;
	}
		
		
		//Deletion at Tail
		void deleteTail()
		{
		if(head==NULL)
		{
		cout<<"List is empty";
  	return;	
		}
		if(head->next==NULL)
		{
	 delete head;
		head=NULL;
		return;
		}
		node*temp=head;
		while(temp->next->next!=NULL)
		{
		temp=temp->next;
		}
		delete temp->next;
		temp->next=NULL;
		}
	 	
	 //Deletion at Middle or Mean 
	 void deleteMiddle(){
	 
	 int pos;
	 int l=length();
	 cin>>pos;
	 
   	if(head==NULL)
		{
	 cout<<"List is empty";
		return;	
	 }
	 	if(pos==1){
	 deleteHead();
	 return;
	 }
	 node*temp=head;
		for(int i=1;i<pos-1;i++)
		{
		temp=temp->next;
		}
	 node*delnode=temp->next;
		temp->next=delnode->next;
		delete delnode;
 	}
		
			   // Delete by value
void deleteByValue()
{
    if(head == NULL)
    return;
     int value;
    if(head->value == value)
    {
        node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    node* temp = head;

    while(temp->next != NULL && temp->next->value != value)
    {
        temp = temp->next;
    }

    if(temp->next == NULL)
    {
        cout<<"Value not found"<<endl;
        return;
    }

    node* del = temp->next;
    temp->next = temp->next->next;
    delete del;
}
//Sorting the list

	void sortLL()
	{
		node* temp = head ;
		node* nextnode ;
		int swap;
		while(temp!=NULL)
		{
			nextnode=temp->next;
			while(nextnode != NULL)
			{
				if(temp->value > nextnode->value)
				{
					swap=temp->value;
					temp->value=nextnode->value;
					nextnode->value=swap;
				}
				nextnode=nextnode->next; 
			}
			temp=temp->next;
		}
	}
//sorting the list in decending order

	void sortDecendingLL()
	{
			node* temp = head ;
		node* nextnode ;
		int swap;
		while(temp!=NULL)
		{
			nextnode=temp->next;
			while(nextnode != NULL)
			{
				if(temp->value<nextnode->value)
				{
					swap=temp->value;
					temp->value=nextnode->value;
					nextnode->value=swap;
				}
				nextnode=nextnode->next; 
			}
			temp=temp->next;
		}
	
	
	}

//move tail to head
		void tailtohead()
{
    if(head == NULL || head->next == NULL)
        return;

    node* temp = head;
    node* prev = NULL;

    while(temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;
    temp->next = head;
    head = temp;
}
//	move head to tail;
void headtotail()
{
    if(head == NULL || head->next == NULL)
        return;

    node* temp = head;
    node* last = head;

    while(last->next != NULL)
    {
        last = last->next;
    }

    head = head->next;
    temp->next = NULL;
    last->next = temp;
}
//swaping the value 
	void swapnode()
{
    if(head == NULL || head->next == NULL)
        return;

    node* first = head;
    node* second = head->next;

    first->next = second->next;
    second->next = first;

    head = second;
}
// reserve value
void reserve()
{
    node* prev = NULL;
    node* current = head;
    node* next = NULL;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head = prev;
}
//delete duplicate value
void deleteDuplicates()
{
	int value;
    node* current = head;

    while(current != NULL && current->next != NULL)
    {
        if(current->value == current->next->value)
        {
            node* temp = current->next;
            current->next = temp->next;
            delete temp;
        }
        else
        {
            current = current->next;
        }
    }
}
