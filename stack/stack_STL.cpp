#include <iostream>
#include <list>
#include <iterator>
#include <vector>
#include <string>
#include <stack>
using namespace std;
// template <class T>
// class Stack{
//     list<T> ll;

// public:
//     void push(T data){
//         ll.push_front(data);
//     }

//     void pop(){
//         ll.pop_front();
//     }

//     T top(){
//         return ll.front();
//     }

//     bool isEmpty(){
//         return ll.size() == 0;
//     }

// };

void puchatbottom(stack<int> &s, int data){
    if(s.empty()){
        s.push(data);
        return;
    }

    int temp = s.top();
    s.pop();
    puchatbottom(s,data);
    s.push(temp);

}

void Stockspan(vector<int> stock,vector<int> span){
    stack<int> s;
    int prev ;
    s.push(0);
    span[0] = 1;
    for(int i=1;i<stock.size();i++){
        int cutt = stock[i];
        while(!s.empty() && cutt >= stock[s.top()]){
            s.pop();
    }
        if(s.empty()){
            span[i] = i + 1;
        }else{
            prev = s.top();
            span[i] = i - prev;
        }
    }
    for(int i=0;i<span.size();i++){
        cout<<span[i]<<" ";
    }
    cout<<endl;
    
}

bool valid_para(string s){

}

int max_area_histogram(vector<int> height){
    vector<int> nsl;
    vector<int> nsr;
    int max_area = 0;
    stack<int> s;
    //next smaller left
    nsl[0] = 1;
    s.push(0);
    for(int i=1;i<height.size();i++){
        int curr = height[i];
        while(!s.empty() && curr <= height[s.top()]){
            s.pop();
        }
        if(s.empty()){
            nsl[i] = -1;
        }else{
            nsl[i] = s.top();
        }
        s.push(curr);
    }
    //next smaller right
    
}

int main() {
    // stack<int>s;

    // Stack<int> s;

    // s.push(3);
    // s.push(2);
    // s.push(1);
    // while (!s.empty()){
    //     cout <<s.top()<<" ";
    //     s.pop();
    // }
    // cout<<endl;
    // stack<int> s;
    // s.push(3);
    // s.push(2);
    // s.push(1);
    // puchatbottom(s,4);
    // while(!s.empty()){
    //     cout<<s.top()<<" ";
    //     s.pop();
    // }
    // cout<<endl;
    // vector<int> stock = {100,80,60,70,60,85,100};
    // vector<int> span = {0,0,0,0,0,0,0};
    // Stockspan(stock,span);
    vector<int> height = {2,1,5,6,2,3};
    return 0;
}
