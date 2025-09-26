#include <iostream>
using namespace std;

class Node{
public:    
    int data;
    Node* next;

public:
    Node(int val){
        data = val;
        next = NULL;
    }
};

class Queue{
public:
    Node* head;
    Node* tail;
public:
    Queue(){
        head = tail = NULL;
    }

    void push(int val){
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop(){
        if (head == NULL) {
            cout << "Queue is empty\n";
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
        if (head == NULL) {
            tail = NULL; // If the queue is now empty, update tail
        }
    }

    int front(){
        if (head == NULL) {
            cout << "Queue is empty\n";
            return -1; // Indicating the queue is empty
        }
        return head->data;
    }

    bool isEmpty(){
        return head == NULL;
    }
};

int main(){
    Queue q;
    q.push(10);
    q.push(20);
    while(!q.isEmpty()){
        cout << q.front() << endl;
        q.pop();
    }
    return 0;
}