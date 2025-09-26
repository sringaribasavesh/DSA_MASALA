#include <iostream>
#include <stack>
using namespace std;

class QueueUsing2Stacks {
    stack<int> s1;
    stack<int> s2;
public:

    void push(int data){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        s1.push(data);

        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }

    void pop(){
        s1.pop();
    }
    
    int front(){
        return s1.top();
    }

    bool empty(){
        return s1.empty();
    }
};

int main(){
    QueueUsing2Stacks q;
    q.push(10);
    q.push(20);
    q.push(30);
    while(!q.empty()){
        cout << "Front element: " << q.front() << endl; // Should print 10, 20, 30 in order
        q.pop();
    }
    
    // cout << "Front element: " << q.front() << endl; // Should print 10
    // q.pop();
    // cout << "Front element after pop: " << q.front() << endl; // Should print 20
    // q.push(40);
    // cout << "Front element after adding 40: " << q.front() << endl; // Should print 20
    // q.pop();
    // cout << "Front element after another pop: " << q.front() << endl; // Should print 30

    return 0;
}