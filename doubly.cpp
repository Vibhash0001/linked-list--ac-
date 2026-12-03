#include <iostream>
using namespace std;

class Node{
public: 
    int data;
    Node* next;
    Node* prev;

    Node(int val){
        data = val;
        next = prev = NULL;
    }
};

class DoublyList{
    Node* head;
    Node* tail;

public:
    DoublyList(){
        head = tail = NULL;
    }


    void push_front(int val){
        Node* newNode = new Node(val);

        if(head == NULL){
            head = tail = newNode;
        } else {
            newNode -> next = head;
            head -> prev = newNode;
            head = newNode;
        }
    }

    void push_back(int val){
        Node* temp = head;
        while(temp -> next != NULL){
            temp = temp -> next;
        }
        temp -> next = new Node(val);
        tail = temp -> next;
        temp -> next -> prev = temp;
    }

    void pop_front(){
        if(head == NULL){
            cout << "error!!!" << endl;
            return;
        }
        Node* temp = head;
        head = head -> next;

        if(head != NULL){
            head -> prev = NULL;
        }

        temp -> next = NULL;
        delete temp;
    }

    void pop_back(){
        if(tail == NULL){
            cout << "error!!!, dll is empty!!!" << endl;
            return ;
        }

        Node* temp = tail;
        tail = tail -> prev;

        if(tail != NULL){
            tail -> next = NULL;
        }

        temp -> prev = NULL;
        delete temp;
    }

    void show_list(){
        Node* temp = head;

        cout << "NULL -> ";
        while(temp != NULL){
            cout << temp -> data << " -> ";
            temp = temp -> next;
        }
        cout << "NULL" << endl;
    }

    void show_reverse(){
        Node* temp = tail;

        cout << "NULL -> ";
        while(temp != NULL){
            cout << temp -> data << " -> ";
            temp = temp -> prev;
        }
        cout << "NULL" << endl;
    }

};

int main(){

    DoublyList dll;

    dll.push_front(1);
    dll.push_front(2);
    dll.push_front(3);
    dll.push_back(9);
    dll.push_back(8);
    dll.push_back(7);

    dll.show_list();

    dll.pop_back();

    dll.show_reverse();
    dll.show_list();

    return 0;
}