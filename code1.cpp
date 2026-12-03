#include <iostream>
using namespace std;

class Node{
public: 
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

class List{
    Node* head;
    Node* tail;

public: 
    List(){
        head = tail = NULL;
    }

    void push_front(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        } else {
            newNode -> next = head;
            head = newNode;
        }
    }

    void push_back(int val){
        Node* newNode = new Node(val);
        if(tail == NULL){
            head = tail = newNode;
            return;
        } else {
            tail -> next = newNode;
            tail = newNode;
        }
    }

    void pop_front(){
        if(head == NULL){
            return;
        }
        Node* temp = head;
        head = head -> next;
        temp -> next = NULL;
        delete temp;
    }

    void pop_back(){
        if(tail == NULL){
            return;
        }
        Node* temp = head;

        while(((temp -> next) -> next) != NULL){
            //tail = temp;
            temp = temp -> next;
        }
        temp -> next = NULL;
        delete tail;
        tail = temp;
        //cout << "#" << (temp -> next) -> data << "#" ;
    }

    void show_list(){
        Node* temp = head;
        while(temp != NULL){
            cout << temp -> data << " -> ";
            temp = temp -> next;
        }
        cout << "NULL" << endl;
    }

    void insert(int val, int pos){

        if(pos < 0){
            cout << "Invalid position";
            return;
        }

        if(pos == 0) {
            push_front(val);
            return;
        }
        Node* temp = head;
        Node* ttemp = new Node(val);

        for(int i=0; i< pos-1; i++){
            temp = temp -> next;
        }

        ttemp -> next = temp -> next;
        temp -> next = ttemp;
    }

    void search(int key){
        Node* temp = head;
        int index = 0;
        while(temp != NULL){
            
            if(temp -> data == key){
                cout << index << endl;
                return;
            }
            index++;
            temp = temp -> next;
        }

        cout << "Data not found" << endl;
    }

    void reverse(){

        Node* prev = NULL;
        Node* curr = head;

        while(curr != NULL){
            Node* next = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }

        // delete curr;
        head = prev;
        // delete prev;
    }

    void middle(){
        Node* slow = head;
        Node* fast = head;

        while((fast != NULL) && (fast -> next != NULL)){
            slow = slow -> next;
            fast = fast -> next -> next;
        }
         cout << "Middle element: " << slow -> data << endl;
    }

    void hasCycle(){
        Node* slow = head;
        Node* fast = head;

       while((fast != NULL) && (fast -> next != NULL)){
            slow = slow -> next;
            fast = fast -> next -> next;

            if(slow == fast){
                cout << "True" << endl;
                return;
            }
        }
        cout << "False" << endl;
    }

    void cycleNode(){
        Node* slow = head;
        Node* fast = head;

       while((fast != NULL) && (fast -> next != NULL)){
            slow = slow -> next;
            fast = fast -> next -> next;

            if(slow == fast){
                cout << "True" << endl;
                return;
            }
        }
        cout << "False" << endl;
    }
    
};





int main(){

    List l1;
    l1.push_front(1);
    l1.push_front(2);
    l1.push_front(3);

    l1.push_back(4);
    l1.push_back(5);
    l1.push_back(6);

    // l1.pop_front();
    // l1.pop_front();

    // l1.pop_back();
    // l1.pop_back();

    // l1.insert(9, 2);

    l1.show_list();

    // l1.search(9);
    // l1.middle();

    // l1.reverse();
    // l1.show_list();

    l1.hasCycle();

    return 0;
}