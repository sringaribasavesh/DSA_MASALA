#include <iostream>
#include <queue>

using namespace std;

class StackUsing2Queues {
    queue<int> q1;
    queue<int> q2;
public:
    void push(int data){
        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }

        q1.push(data);

        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
    }

    void pop(){
        q1.pop();
    }

    int top(){
        return q1.front();
    }

    bool empty(){
        return q1.empty();
    }
};

int main() {
    StackUsing2Queues s;
    s.push(10);
    s.push(20);
    s.push(30);
    while(!s.empty()){
        cout << "Top element: " << s.top() << endl; // Should print 30, 20, 10 in order
        s.pop();
    }
}