#include <iostream>
using namespace std;

class Node{
public:    
    int data;
    Node* next;

public:
    Node(int value){
        data = value;
        next = NULL;
    }

    // ~Node(){

    //     if(next!=NULL){
    //         delete next;
    //         next = NULL;
    //     }
    // }

};

class List{
public:
    Node* head;
    Node* tail;
public:
    List(){
        head = NULL;
        tail = NULL;
    }

    // ~List(){

    //     if(head!=NULL){
    //         delete head;
    //         head = NULL;
    //     }
        
    // }

    void push_front(int val){
        Node* newNode = new Node(val); //dynamicall allocated
        if(head == NULL){
            head = tail = newNode;
        }else{
            newNode->next = head;
            head = newNode;
        }

    }

    void push_back(int val){
        Node* newNode = new Node(val); //dynamicall allocated
        if(head == NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
    }

    void insert(int val,int pos){
        Node* newNode = new Node(val); //dynamicall allocated
        Node* temp = head;
        for(int i=0;i<pos-1;i++){ //find the position before the one we want to insert
            if(temp == NULL){
                cout<<"position is invalid\n";
                return;
            }
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }


    void pop_front(){
        if(head == NULL){
            cout<<"LIst is Empty\n";
            return ;
        }
        Node* temp = head;
        head = head->next;
        temp->next  = NULL;
        delete temp;
    }

    void pop_back(){
        Node* temp = head;
        while(temp->next->next != NULL){
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail;
        temp = tail;
    }

    int searchIterative(int key){
        Node* temp = head;
        int idx = 0;
        while(temp!=NULL){
            if(temp->data == key){
                return idx;
            }
            temp = temp->next;
            idx++;
        }
        return -1;
    }

    int helper(Node* temp, int key){
        if(temp == NULL){
            return -1;
        }
        if(temp->data == key){
            return 0;
        }
        int idx = helper(temp->next, key);
        if(idx == -1){
            return -1;
        }
        return idx + 1; // increment index as we are going back in recursion
    }
    int recursiveSearch(int key){
        return helper(head,key);
    }

    void reverse_list(){
        Node* curr = head;
        Node* prev = NULL;
        while(curr != NULL){
            Node* next = curr->next;
            curr->next = prev;

            // updations

            prev = curr;
            curr = next;

        }
        head = prev;

    }

    int getsize(){
        int sz = 0;
        Node* temp = head;
        while(temp!=NULL){
            temp = temp->next;
            sz += 1;
        }
        return sz;
        
    }

    void remove_nth(int n){ //O(n) O(1)
        int size = getsize();
        Node* prev =head;

        for(int i=1;i<(size-n);i++){
            prev = prev->next;
        }
        Node* to_del = prev->next;
        cout<<"going to delete : "<<to_del->data<<endl; 
        prev->next = prev->next->next;
    }

    bool cycleis(Node* head){
        Node* slow = head;
        Node* fast = head;
        while(fast!=NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast){
                cout<<"cycle exist"<<endl;
                return true;
            }

        }
        cout<<"cycle doen't exist"<<endl;
        return false;
    }

    void remove_cycle(){
        Node* slow=head;
        Node* fast =head;

        bool iscycle = false;

        while(fast!=NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast){
                cout<<"cycle exist";
                iscycle = true;
                break;
            }
        }
        if(!(iscycle)){
            cout<<"cycle doesn't exists";
            return;
        }

        slow = head;
        if(slow == fast){
            while(fast->next!=slow){
                fast = fast->next;
            }
            fast->next = NULL;
        }else{
            Node* prev = fast;
            while(fast!=slow){
                slow = slow->next;
                prev = fast;
                fast = fast->next;
            }
            prev->next = NULL;
        }
    }


    Node* splitAtMiddle(Node* head){
        Node* slow = head;
        Node* fast = head;
        Node* prev = NULL;
        while(fast!= NULL && fast->next != NULL){
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        if(prev != NULL){
            prev->next = NULL; // Split the list into two halves
        }
        return slow;
    }

    Node* merge(Node* left,Node* right){
        List ans;
        Node* i = left;
        Node* j = right;
        while(i != NULL && j != NULL){
            if(i->data <= j->data){
                ans.push_back(i->data);
                i = i->next;
            }else{
                ans.push_back(j->data);
                j = j->next;
            }
        }
        while(i != NULL){
            ans.push_back(i->data);
            i = i->next;
        }
        while(j != NULL){
            ans.push_back(j->data);
            j = j->next;
        }

        return ans.head; // Return the head of the merged list
    }
    
    Node* mergesort(Node* head){
        if(head == NULL || head->next == NULL){
            return head; // Base case: if the list is empty or has one node, it's already sorted
        }
        Node* rightHead = splitAtMiddle(head);
        Node* left = mergesort(head); // sort left half
        Node* right = mergesort(rightHead); // sort right half

        return merge(left, right); // merge the two sorted halves
    }


    void display(Node* head){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data<<"->";
            temp = temp->next;

        }
        cout<<"NULL\n";

    }

    Node* reverse(Node* head){
        Node* prev = NULL;
        Node* curr = head;
        Node* next = NULL;
        while(curr != NULL){
            next = curr->next; // Store the next node
            curr->next = prev; // Reverse the current node's pointer
            prev = curr; // Move prev to current node
            curr = next; // Move to the next node
        }
        return prev; // New head of the reversed list

    }

    Node* zigZag(Node* head){
        Node* rightHead = splitAtMiddle(head);
        Node* rightHeadrev = reverse(rightHead);

        // alternate merging
        Node* left = head;
        Node* right = rightHeadrev;
        Node* tail = right;
        while(left != NULL && right != NULL){
            Node* nl = left->next;
            Node* nr = right->next;
            
            left->next = right;
            right->next = nl;

            tail = right; // Update tail to the last node in the zigzag pattern
            
            left = nl;
            right = nr;
        }

        if(right != NULL){
            tail->next = right; // If there are remaining nodes in the right half, append them
        } else {
            tail->next = NULL; // Ensure the last node points to NULL
        }
        return head;


    }

};

int main(){
    List LL;
    LL.push_front(1);
    LL.push_front(2);
    LL.push_front(3);
    LL.push_front(4);
    LL.push_front(5);
    LL.display(LL.head);
    // LL.head = LL.mergesort(LL.head);
    // LL.display(LL.head); // Display the sorted list
    LL.head = LL.zigZag(LL.head);
    LL.display(LL.head); // Display the zigzagged list
    return 0;

}
