#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Heap{
    vector<int> v;

public:

    void push(int val){
        v.push_back(val);

        int child = v.size() - 1;
        int parent = (child - 1) / 2;

        while(parent >=0 && v[child] > v[parent]){
            swap(v[child], v[parent]);
            child = parent;
            parent = (child - 1) / 2;
        }

    }

    void heapify(int parentindex){
        if (parentindex >= v.size()){
            return;
        }

        int leftchild = 2 * parentindex + 1;
        int rightchild = 2 * parentindex + 2;
        int maxindex = parentindex;
        if(leftchild < v.size() && v[leftchild] > v[maxindex]){
            maxindex = leftchild;
        }
        if(rightchild < v.size() && v[rightchild] > v[maxindex]){
            maxindex = rightchild;
        }
        if(maxindex != parentindex){
            swap(v[maxindex], v[parentindex]);
            heapify(maxindex);
        }
    }

    void pop(){
        // step 1
        swap(v[0], v[v.size() - 1]);
        
        // step 2
        v.pop_back();

        // step 3
        heapify(0);

    }


    int top(){
        return v[0];
    }

    bool empty(){
        return v.size() == 0;
    }
};



class Student{
public:
    string name;
    int marks;

    Student(string name, int marks){
        this->name = name;
        this->marks = marks;
    }
    
    bool operator < (const Student &s) const{
        return this->marks < s.marks; // max-heap
    }
};


int main(){
    
    // Heap pq; // max-heap by default

    // pq.push(10);
    // pq.push(5);
    // pq.push(20);
    // pq.push(15);
    // //cout<<pq.top()<<endl;
    // //pq.pop();
    // //cout<<pq.top()<<endl;
    // while(!pq.empty()){
    //     cout<<pq.top()<<" ";
    //     pq.pop();
    // }
    // cout<<endl;
    priority_queue<Student> pq;
    pq.push(Student("basaevsh",90));
    pq.push(Student("zoro",100));
    pq.push(Student("luffy",80));
    pq.push(Student("sanji",70));
    while(!pq.empty()){
        cout<<pq.top().name<<" "<<pq.top().marks<<endl;
        pq.pop();
    }
    return 0;

}