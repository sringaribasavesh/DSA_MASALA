#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data = data;
        right = left = NULL;
    }

};


Node* insert(Node* root, int val){ //O(logn)
    if(root == NULL){
        root = new Node(val);
        return root;
    }
    if(val < root->data){
        root->left = insert(root->left,val);
    }else{
        root->right = insert(root->right,val);
    }
    return root;
}

Node* buildBST(int arr[],int n){
    Node* root = NULL;
    for(int i=0;i<n;i++){
        root = insert(root,arr[i]);
    }
    return root;

}

void inorder(Node* root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int search(Node* root, int key){
    if(root == NULL){
        return -1;
    }
    if(root->data == key){
        return 1;
    }
    if(key < root->data){
        return search(root->left,key);
    }else{
        return search(root->right,key);
    }
}


Node* getInorderSuccessor(Node* root){
    Node* curr = root;
    while(curr != NULL && curr->left != NULL){
        curr = curr->left;
    }
    return curr;
}

Node* deleteNode(Node* root, int key){ //O(logn) //O(h)
    if(root == NULL){
        return NULL;
    }
    if(key < root->data){
        root->left = deleteNode(root->left,key);
    }else if(key > root->data){
        root->right = deleteNode(root->right,key);
    }else{ //root ==val
        // zero child
        if(root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
        }

        // case 2 one child
        if(root->left == NULL || root->right == NULL){
            return root->left == NULL ? root->right : root->left;
        }

        // case 3 two child

        Node* IS = getInorderSuccessor(root->right);
        root->data = IS->data;
        root->right = deleteNode(root->right,IS->data);
        return root;
    }
    return root;
}

void printrange(Node* root, int k1, int k2){
    if(root == NULL){
        return;
    }
    if(root->data >= k1 && root->data <= k2){ //Case1
        printrange(root->left,k1,k2);
        cout<<root->data<<" ";
        printrange(root->right,k1,k2);
    }else if(root->data < k1){
        printrange(root->right,k1,k2);
    }else{
        printrange(root->left,k1,k2);
    }
}

bool vlidate(Node* root, Node* min, Node* max){ //O(n)
    if( root ==NULL){
        return true;
    }

    if(min != NULL && root->data <= min->data){
        return false;
    }
    if(max != NULL && root->data >= max->data){
        return false;
    }
    
    return vlidate(root->left,min,root) && vlidate(root->right,root,max);

}

bool validBST(Node* root){ //O(n)
    return vlidate(root,NULL,NULL);

}

Node* BuildBSTfromSorted(int arr[], int s, int e){
    if(s>e){
        return NULL;
    }

    int mid = s + (e-s)/2;

    Node* curr = new Node(arr[mid]);

    curr->left = BuildBSTfromSorted(arr,s,mid-1);
    curr->right = BuildBSTfromSorted(arr,mid+1,e);

    return curr;
}

Node* BuildBSTfromSortedVec(vector<int> arr, int s, int e){
    if(s>e){
        return NULL;
    }

    int mid = s + (e-s)/2;

    Node* curr = new Node(arr[mid]);

    curr->left = BuildBSTfromSortedVec(arr,s,mid-1);
    curr->right = BuildBSTfromSortedVec(arr,mid+1,e);

    return curr;
}

void preorder(Node* root){
    if(root == NULL){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void getInorder(Node* root, vector<int> &inorder){
    if(root == NULL){
        return;
    }
    getInorder(root->left,inorder);
    inorder.push_back(root->data);
    getInorder(root->right,inorder);
}

Node* balanceBST(Node* root){
    vector<int> inorder;
    getInorder(root,inorder);
    return BuildBSTfromSortedVec(inorder,0,inorder.size()-1);

}

class Info{
public:
    bool isBST;
    int size;
    int min;
    int max;

    Info(bool isBST, int size, int min, int max){
        this->isBST = isBST;
        this->size = size;
        this->min = min;
        this->max = max;
    }
};

static int maxSize = 0;
static Node* largestroot = NULL;
Info* largestBSTinBT(Node* root){
    if(root == NULL){
        return new Info(true,0,INT_MAX,INT_MIN);
    }

    Info* leftInfo = largestBSTinBT(root->left);
    Info* rightInfo = largestBSTinBT(root->right);

    int currMin = min(root->data, min(leftInfo->min, rightInfo->min));
    int currMax = max(root->data, max(leftInfo->max, rightInfo->max));
    int currSize = leftInfo->size + rightInfo->size + 1;
    
    if(leftInfo->isBST && rightInfo->isBST 
        && (root->data > leftInfo->max 
        && root->data < rightInfo->min)){
        maxSize = max(maxSize,currSize);
        largestroot = root;
        return new Info(true,currSize,currMin,currMax);
    }else{
        return new Info(false,currSize,currMin,currMax);
    }
    
}

Node* mergeBST(Node* root1, Node* root2){
    vector<int> nodes1;
    vector<int> nodes2;
    vector<int> merged;

    getInorder(root1,nodes1);
    getInorder(root2,nodes2);

    int i=0,j=0;
    while(i<nodes1.size() && j<nodes2.size()){
        if(nodes1[i] < nodes2[j]){
            merged.push_back(nodes1[i]);
            i++;
        }else{
            merged.push_back(nodes2[j]);
            j++;
        }
    }
    while(i<nodes1.size()){
        merged.push_back(nodes1[i]);
        i++;
    }
    while(j<nodes2.size()){
        merged.push_back(nodes2[j]);
        j++;
    }

    return BuildBSTfromSortedVec(merged,0,merged.size()-1);
}

int main(){
    int arr[] = {5,1,3,4,2,7};
    int arr2[] = {3,4,5,6,7,8,9};
    int n = sizeof(arr)/sizeof(int);
    int m = sizeof(arr2)/sizeof(int);
    //Node* root = buildBST(arr,n);
    //inorder(root);
    //cout<<endl;
    //cout<<search(root,5)<<endl;
    //root = deleteNode(root,1);
    //inorder(root);
    //printrange(root,2,5);
    //cout<<validBST(root);
    //Node* root2 = BuildBSTfromSorted(arr2,0,m-1);
    //preorder(root2);
    //cout<<endl;
    Node* root = new Node(50);
    root->left = new Node(30);
    root->left->left = new Node(5);
    root->left->right = new Node(20);
    
    root->right = new Node(60);
    root->right->left = new Node(45);
    root->right->right = new Node(70);
    root->right->right->left = new Node(65);
    root->right->right->right = new Node(80);

    largestBSTinBT(root);
    cout<<"maxsize:" << maxSize;
    cout<<endl;
    cout<<"root of largest BST: "<< largestroot->data;

    return 0;
}