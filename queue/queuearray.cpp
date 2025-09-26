#include <iostream>
#include <vector>
using namespace std;


class QueueArray {
    int* arr; // dyanmically allocated array
    
    int capacity;
    int currentSize;
    
    int frontIndex;
    int rearIndex;
public:
    QueueArray(int capacity){
        this->capacity = capacity;
        arr = new int[capacity];
        currentSize = 0;
        frontIndex = 0;
        rearIndex = -1;
    }

    void push(int data){
        if(currentSize == capacity){
            cout << "Queue is full\n";
            return;
        }
        
        rearIndex = (rearIndex + 1) % capacity; // Circular increment 
        arr[rearIndex] = data;
        currentSize++;
    }

    void pop(){
        if(empty()){
            cout << "Queue is empty\n";
            return;
        }
        
        frontIndex = (frontIndex + 1) % capacity; // Circular increment
        currentSize--;
    }

    int front(){
        if(empty()){
            cout << "Queue is empty\n";
            return -1; // Indicating the queue is empty
        }
        return arr[frontIndex]; // Return the front element
    }

    bool empty(){
        return currentSize == 0;
    }

    int rear(){
        if(empty()){
            cout << "Queue is empty\n";
            return -1; // Indicating the queue is empty
        }
        return arr[rearIndex]; // Return the rear element
    }
};


int main(){
    QueueArray q(5);
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60); // This should indicate that the queue is full
    cout<< "Front element: " << q.front() << endl;
    q.pop();
    cout<< "Front element after pop: " << q.front() << endl;
    q.push(60); // Adding another element after pop
    cout<< "Front element after adding 60: " << q.front() << endl;
    cout<<q.rear() << endl; // Should print 60
    return 0;
}