#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

public:
    Node(int value) {
        data = value;
        next = NULL;
        prev = NULL;
    }

    // ~Node() {
    //     if (next != NULL) {
    //         delete next;
    //         next = NULL;
    //     }
    // }

};

class DoublyLinkedList {
public:
    Node* head;
    Node* tail;
public:
    DoublyLinkedList() {
        head = NULL;
        tail = NULL;
    }

    void push_front(int val){
        Node* newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
        
        }else{
            newnode->next = head;
            head->prev = newnode;
            head = newnode;
        }
    }

    void print() {
        Node* temp = head;
        while(temp != NULL) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

};

int main(){
    DoublyLinkedList DLL;
    DLL.push_front(1);
    DLL.push_front(2);
    DLL.push_front(3);
    DLL.print(); // Display the doubly linked list
    return 0;

}

