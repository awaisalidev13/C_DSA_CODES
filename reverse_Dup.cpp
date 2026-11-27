#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};


class List{
    Node* head;

    public:
        List()
        {
            head = nullptr;
        }

        void add_head(int value)
        {
            Node* newNode = new Node(value);
            if(head == nullptr)
            {
                head = newNode;
            }
            else
            {
                newNode->next = head;
                head = newNode;
            }
        }


        void display()
        {
            Node* temp = head;

            while(temp != nullptr)
            {
                cout << temp->data << "  ";
                temp = temp->next;
            }

            cout << endl;
        }

        void insert_at(int index , int value)
        {
            if(index == 0)
            {
                add_head(value);
            }
            else
            {
                
                Node* temp = head;
                for(int i=0 ; i<index-1; i++)
                {
                    if(temp->next == nullptr)
                    {
                        cout << "Invalid index" << endl;
                        return;
                    }
                    temp = temp->next;
                }
                Node* newNode = new Node(value);

                newNode->next = temp->next;
                temp->next = newNode;
                
            }
        }
        //Reversing the linked List

        void reverse_list()
        {
            if(head == nullptr || head->next == nullptr)
            {
                return;
            }

            Node* current = head;
            Node* prev = nullptr;
            Node* forw = head->next;
            while(forw != nullptr)
            {
                current->next = prev;
                prev = current;
                current = forw;
                forw = forw->next;
            }
            current->next = prev;
            head = current;
        }


        //Removing nth node from the end
        void remove_end(int index)
        {
            if(index == 0) return;
            
            if(head == nullptr)
            {
                cout << "List is empty" << endl;
            }
            else
            {
                bool is_head = false;
                bool is_tail = false;
                
                Node* temp = head;
                Node* preTemp = head;
                
                int it = 0;

                while(temp != nullptr)
                {
                    temp = temp->next;
                    if(it<=index)
                    {
                        it++;
                    }
                    else
                    {
                        preTemp = preTemp->next;
                    }
                }

                if(preTemp == head && it == index)
                {
                    cout << "HEAD EXECUTING" << endl;
                    head = head->next;
                    delete preTemp;
                    preTemp = nullptr;
                }
                else if(preTemp->next->next == nullptr  && it == index+1)
                {
                    cout << "TAIL EXECUTING" << endl;
                    Node* rm = preTemp->next;
                    preTemp->next = nullptr;
                    delete rm;
                    rm = nullptr;
                }
                else if(it == index+1)
                {
                    Node* rm = preTemp->next;
                    preTemp->next = preTemp->next->next;
                    delete rm;
                    rm = nullptr;
                }
                else
                {
                    cout << "Index is out of range" << endl;
                }
            }
        }

        //Merging two Lists

        void merge_lists(List* newlist)
        {
             
        }

        
};

int main()
{
    List L;

    L.add_head(8);
    L.add_head(7);
    L.add_head(6);
    L.add_head(5);
    L.add_head(2);
    L.add_head(2);
    L.add_head(2);
    L.add_head(2);
    L.display();
    L.reverse_list();
    L.display();


    return 0;
}