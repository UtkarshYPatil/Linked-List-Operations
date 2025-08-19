 #include<iostream>

using namespace std;

class Node {

    public:

    int data;
    
    Node *next;

    Node() {      //constructor

        data = 0;
        next = NULL;

    }
};

class Linked_List {

    Node *start;

    public:

    Linked_List() {     //constructor

        start = NULL;

    }

    void create() {

        Node *nnode , *temp;

        do {

            cout << "Enter data and press -1 to stop" << endl;

            nnode = new Node;

            cin >> nnode->data;

            if(nnode->data<=-1) break;

            if(start==NULL) {  

                start = nnode;

            } else {

                for(temp=start;temp->next != NULL;temp=temp->next){}

                temp->next  = nnode;

            }
        }

        while(1);
    }

    void display() {

        cout << "\n------------------------------------------------------------------------\n" << endl;

        cout << "Your Linked List is: \n" << endl;

        Node *temp; 

        for(temp=start;temp!=NULL;temp=temp->next) {  

            cout << temp->data << " " ;

        }

        cout << "\n   " ;
    }
};

int main() {

    Linked_List l1;

    l1.create();

    l1.display();

    return 0;
    
}
