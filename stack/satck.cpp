#include <iostream>
#include <vector>

using namespace std;

template <class T>
class Stack{
    vector<T> vec;
public:
    void push(T data){ //O(1)
        vec.push_back(data);
    }

    void pop(){ //O(1)
        if(is_empty()){
            cout<<"Stack is empty";
            return;
        }
        vec.pop_back();
    }

    T top(){
        if(is_empty()){
            cout<<"Stack is empty";
        }
        int lastidx = vec.size()-1;
        return vec[lastidx];

    }

    bool is_empty(){
        return vec.size() == 0;
    }

};

int main(){
    Stack<char> s;
    s.push('a');
    s.push('b');
    s.push('c');
    while(!s.is_empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}