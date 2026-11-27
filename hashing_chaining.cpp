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


class hashTable{
    Node** arr;
    int cap;

    int hash(int value)
    {
        return value%cap;
    }

public:

    hashTable(int capacity)
    {
        cap = capacity;
        arr = new Node*[capacity];

        for(int i=0 ; i<cap ; i++)
        {
            arr[i] = nullptr;
        }
    }

    void insert(int value)
    {
        int index = hash(value);
        Node* nn = new Node(value);
        
        for(Node* temp = arr[index]; temp!=nullptr ; temp=temp->next)
        {
            if(temp->data == value)
            {
                cout << "Duplicate value found!" << endl;
                return;
            }
        }
        
        cout << "Value Inserted : " << value << endl;
        nn->next = arr[index];
        arr[index] = nn;
    }


    void display()
    {
        for(int i=0 ; i<cap ; i++)
        {
            cout << i << " : ";
            for(Node* temp=arr[i] ; temp!=nullptr ; temp=temp->next)
            {
                cout << temp->data;
                if(temp->next != nullptr)
                {
                    cout << " -> ";
                }
            }
            cout << endl;
        }
    }

};

int main()
{
    hashTable H(3);
    H.insert(10);
    H.insert(20);
    H.insert(30);
    H.insert(40);
    H.insert(59);
    H.insert(56);
    H.insert(65);
    H.insert(10);
    H.display();

    return 0;
}