#include <iostream>
#include <vector>
#include <queue>
#include <map>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
public:
    Node(int data){
        this->data = data;
        left = NULL;
        right = NULL;

    }
};

static int idx = -1;
Node* buildTree(vector<int> &nodes){
    idx++;
    if (nodes[idx] == -1){
        return NULL;
    }
    Node* newNode = new Node(nodes[idx]);
    newNode->left = buildTree(nodes);
    newNode->right = buildTree(nodes);

    return newNode;
}
void preorder(Node* root) { //O(n)
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root){
    if(root == NULL){
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root){
    if(root == NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void levelOrder(Node* root){ //O(n) O(n)
    if(root == NULL){
        return ;
    }
    queue<Node*> q;
    q.push(root);
    q.push(NULL);
    int sum = 0;
    while(!q.empty()){
        Node* front = q.front();
        q.pop();
        if(front == NULL){
            cout<<sum<<endl;
            sum =0;
            if(q.empty()){
                break;
            }
            q.push(NULL);
        }else{

            cout << front->data << " ";
            sum += front->data;
            if(front->left != NULL){
            q.push(front->left);
            }
            if(front->right != NULL){
            q.push(front->right);
            }
        }
    }
    // cout<<endl;
}
void levelTraversal(Node* root){
    if (root == NULL){
        return;
    }
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        Node* front = q.front();
        q.pop();
        cout<<front->data<<" ";
        if(front->left != NULL){
            q.push(front->left);
        }
        if(front->right != NULL){
            q.push(front->right);
        }
    }
    cout<<endl;
}

int height(Node* root ){
    if (root == NULL){
        return 0;
    }

    int left = height(root->left);
    int right = height(root->right);

    int curr = max(left,right)+1;

    return curr;

}

int countNodes(Node* root){ //O(n)
    if (root == NULL){
        return 0;
    }
    int left = countNodes(root->left);
    int right = countNodes(root->right);
    return left + right + 1;

}

int sum(Node* root){ //O(n)
    if (root == NULL){
        return 0;
    }

    int left = sum(root->left);
    int right = sum(root->right);
    return left + right + root->data;
}

int diamatere(Node* root){ //O(n^2)
    if (root == NULL){
        return 0;
    }
    int curr = height(root->left) + height(root->right) + 1;
    int left = diamatere(root->left);
    int right = diamatere(root->right);
    int maxDia = max(curr, max(left, right));
    return maxDia;

}

pair<int,int> fastDiameter(Node* root){ //O(n)
    if (root == NULL){
        return make_pair(0,0);
    }
    //height, diameter
    pair<int,int> left = fastDiameter(root->left);
    pair<int,int> right = fastDiameter(root->right);

    int height = max(left.first, right.first) + 1;
    int diameter = max(left.first + right.first + 1, max(left.second, right.second));

    return make_pair(height, diameter);
}

void topview(Node* root){
    queue<pair<Node*,int>> q; // node, horizontal distance
    map<int,int> m; // horizontal distance, node data
    q.push(make_pair(root,0));
    while(!q.empty()){
        pair<Node*,int > curr = q.front();
        q.pop();

        Node* frontNode = curr.first;
        int hd = curr.second;

        if(m.find(hd) == m.end()){ // if horizontal distance is not present in map
            m[hd] = frontNode->data;
        }
        if(frontNode->left !=NULL){
            pair<Node*,int> left = make_pair(frontNode->left, hd-1);
            q.push(left);
        }
        if(frontNode->right !=NULL){
            pair<Node*,int> right = make_pair(frontNode->right, hd+1);
            q.push(right);
        }

    
    }

    for(auto i:m){
        cout<<i.second<<" ";
    }
    cout<<endl;
}


void bottomview(Node* root){
    queue<pair<Node*,int>> q; // node, horizontal distance
    map<int,int> m; // horizontal distance, node data
    q.push(make_pair(root,0));
    while(!q.empty()){
        pair<Node*,int > curr = q.front();
        q.pop();

        Node* frontNode = curr.first;
        int hd = curr.second;

        m[hd] = frontNode->data; // overwrite the value at horizontal distance

        if(frontNode->left !=NULL){
            pair<Node*,int> left = make_pair(frontNode->left, hd-1);
            q.push(left);
        }
        if(frontNode->right !=NULL){
            pair<Node*,int> right = make_pair(frontNode->right, hd+1);
            q.push(right);
        }

    
    }

    for(auto i:m){
        cout<<i.second<<" ";
    }
    cout<<endl;
}

void kthLevel(Node* root, int k){
    if(root == NULL){
        return;
    }

    queue<Node*> q;
    q.push(root);
    q.push(NULL);
    int level = 0;
    while(!q.empty()){
        Node* front = q.front();
        q.pop();
        if(front == NULL){
            level++;
            if(q.empty()){
                break;
            }
            q.push(NULL);
        }else{
            if(level == k){
                cout<<front->data<<" ";
            }
            if(front->left != NULL){
                q.push(front->left);
            }
            if(front->right != NULL){
                q.push(front->right);
            }
        }
    }

}

void kthLevelRec(Node* root, int k){ //O(n)
    if (root == NULL){
        return;
    }
    if (k==0){
        cout<<root->data<<" ";
        return;
    }
    kthLevelRec(root->left, k-1);
    kthLevelRec(root->right, k-1);

}

bool rootToNodePath(Node* root, int n, vector<int> &path){
    if (root == NULL){
        return false;
    }
    path.push_back(root->data);
    if (root->data == n){
        return true;
    }
    bool left = rootToNodePath(root->left, n, path);
    bool right = rootToNodePath(root->right, n, path);
    if (left || right){
        return true;
    }
    path.pop_back();
    return false;
}


int LCA(Node* root,int n1,int n2){
    vector<int> path1;
    vector<int> path2;

    rootToNodePath(root,n1,path1);
    rootToNodePath(root,n2,path2);
    int lca = -1;
    for (int i=0, j=0; i<path1.size() && j<path2.size(); i++, j++){
        if (path1[i] != path2[j]){
            return lca;
        }
        lca = path1[i];
    }

    return lca;

}

Node* LCA2(Node* root, int n1, int n2){ //O(n)

    if (root == NULL){
        return NULL;
    }


    if (root->data == n1 || root->data == n2){
        return root;
    }

    Node* leftlca = LCA2(root->left, n1, n2);
    Node* rightlca = LCA2(root->right, n1, n2);

    if(leftlca !=NULL && rightlca !=NULL){
        return root;
    }

    return leftlca == NULL ? rightlca : leftlca;
}


int dist(Node* root,int n){
    if (root == NULL){
        return -1;
    }
    if (root->data == n){
        return 0;
    }
    int left = dist(root->left,n);
    
    if(left != -1){
        return left + 1;
    }

    int right = dist(root->right,n);

    if(right != -1){
        return right + 1;
    }

    return -1;
}


int minDistance(Node* root,int n1,int n2){
    Node* lca = LCA2(root,n1,n2);

    int distanc1 = dist(lca,n1);
    int distanc2 = dist(lca,n2);
    
    return distanc1 + distanc2;
}


int kthAncestor(Node* root, int n, int k){
    if (root == NULL){
        return -1;
    }
    if (root->data == n){
        return 0;
    }

    int left = kthAncestor(root->left,n,k);
    int right = kthAncestor(root->right,n,k);

    if (left == -1 && right == -1){
        return -1;
    }

    int valid = left == -1 ? right : left;

    if (valid + 1 == k){
        cout<<"Kth Ancestor : "<<root->data<<endl;
    }

    return valid + 1;
}

int tranformTree(Node* root){
    if(root ==NULL){
        return 0;
    }

    int left = tranformTree(root->left);
    int right = tranformTree(root->right);
    int curr = root->data;
    root->data = left + right;
    if(root->left != NULL){
        root->data += root->left->data;
    }
    if(root->right != NULL){
        root->data += root->right->data;
    }
    return curr;
}

int main(){
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1,6,-1,-1};

    Node* root = buildTree(nodes);
    // cout<<root->data<<endl; Output the root node's data
    
    //preorder(root); // Output the preorder traversal of the tree
    //levelOrder(root); // Output the level order traversal of the tree
    //cout << endl;
    //cout<<height(root);
    //cout<<countNodes(root);
    //cout<<sum(root);
    //cout<<diamatere(root)<<endl; // Output the diameter of the tree
    //cout<<fastDiameter(root).second<<endl; // Output the fast diameter of the tree
    //topview(root); // Output the top view of the tree
    //kthLevel(root,2);
    //kthLevelRec(root,1);
    int n1=3 , n2=4;
    //cout<<"LCA : "<<LCA(root,n1,n2);
    //cout<< minDistance(root,n1,n2);
    cout<<LCA2(root,n1,n2)->data<<endl;
    return 0;

}