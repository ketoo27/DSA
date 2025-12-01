/*
    Binary Tree Implementation (Linked Structure)

    This program implements a binary tree with the following major operations:
    
    1. Node Insertion (Level-Order Insertion)
       - New nodes are inserted into the first available position using BFS.
       - Ensures the tree remains as complete as possible.

    2. Tree Traversals
       - levelorder() : Returns a vector of levels using BFS.
       - preorder()   : Root → Left → Right
       - inorder()    : Left → Root → Right
       - postorder()  : Left → Right → Root

    3. Deletion of a Node (By Replacing With Deepest Node)
       - Find the node that contains the target key.
       - Find the deepest (last) node in the tree using BFS.
       - Copy deepest node's value into the key node.
       - Delete the deepest node.
       - This matches the classical binary tree deletion technique (not BST deletion).

    4. Height of the Tree
       - height() returns the maximum depth of the tree.
       - Uses recursion: height = max(leftHeight, rightHeight) + 1
       - Height of empty tree = -1.

    5. Destructor
       - destroy() recursively deletes all nodes to prevent memory leaks.

    Notes:
    - This is not a Binary Search Tree (BST); it's a general binary tree.
    - Insertions always maintain a complete level-order structure.
    - Deletion replaces the target with the deepest node to preserve structure.

    Time Complexity:
       Insert:    O(n) in worst case (level-order BFS)
       Delete:    O(n) (find key + deepest node using BFS)
       Traversals: O(n)
       Height:    O(n)

    Space Complexity:
       O(n) for BFS queues and recursion stacks during traversal/destruction.
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Node{
    public:
        int data;
        Node* left, * right;
        Node(int data){
            this->data=data;
            this->left=nullptr;
            this->right=nullptr;
        }
};
class binarytree{
    public:
        Node * root;
        binarytree(){
            this->root=nullptr;
        }
        ~binarytree() {
            destroy(this->root);
        }


        void insert(int data){
            Node* node = new Node(data);
            if(this->root==nullptr){
                this->root=node;
                return;
            } 
            queue<Node*> q;
            q.push(this->root);
            while(!q.empty()){
                int len=q.size();
                for(int i=0; i<len; i++){
                    Node* cur=q.front();
                    q.pop();
                    if(cur->left==nullptr){
                        cur->left=node;
                        return;
                    }
                    else q.push(cur->left);
                    if(cur->right==nullptr){
                        cur->right=node;
                        return;
                    }
                    else q.push(cur->right);
                }
            }

        }

        vector<vector<int>> levelorder(){
            if(this->root==nullptr) return {};
            queue<Node *> q;
            q.push(this->root);
            vector<vector<int>> res;
            int level=0;
            while(!q.empty()){
                int len = q.size();
                res.push_back({});
                for(int i=0; i<len; i++){

                    Node * cur = q.front();
                    q.pop();
                    res[level].push_back(cur->data);
                    if(cur->left!=nullptr) q.push(cur->left);
                    if(cur->right!=nullptr) q.push(cur->right);
                }
                level++;
            }
            return res;
        }
        void preorder(Node * node,vector<int> &res){
            if(node==nullptr){
                return;
            }
            res.push_back(node->data);
            preorder(node->left,res);
            preorder(node->right,res);

        }
        void inorder(Node* node,vector<int> &res){
            if(node==nullptr){
                return; 
            } 
            
            inorder(node->left,res);
            res.push_back(node->data);
            inorder(node->right,res);
        }
        void postorder(Node* node,vector<int> &res){
            if(node==nullptr){
                return; 
            } 
            
            postorder(node->left,res);
            postorder(node->right,res);
            res.push_back(node->data);
            
        }
        void deletion(int key) {

            if (this->root == nullptr) {
                cout << "Tree Empty";
                return;
            }

            if (!this->root->left && !this->root->right) {
                if (this->root->data == key) {
                    delete this->root;
                    this->root = nullptr;
                }
                return;
            }

            Node* keyNode = nullptr;
            Node* deepest = nullptr;
            Node* parentOfDeepest = nullptr;

            std::queue<std::pair<Node*, Node*>> q;
            q.push(std::make_pair(this->root, nullptr)); // push root with parent=nullptr

            while (!q.empty()) {
                std::pair<Node*, Node*> p = q.front();
                q.pop();

                Node* node = p.first;
                Node* parent = p.second;

                // Update deepest node and its parent
                deepest = node;
                parentOfDeepest = parent;

                // Track key node
                if (node->data == key)
                    keyNode = node;

                if (node->left)
                    q.push(std::make_pair(node->left, node));
                if (node->right)
                    q.push(std::make_pair(node->right, node));
            }

            if (keyNode != nullptr) {
                keyNode->data = deepest->data;

                if (parentOfDeepest->left == deepest)
                    parentOfDeepest->left = nullptr;
                else
                    parentOfDeepest->right = nullptr;

                delete deepest;
            }
        }



        int height(Node *node){
            if(node==nullptr){
                return -1;
            }
            int lheight=height(node->left);
            int rheight=height(node->right);
            return max(lheight,rheight)+1;
        }
        void destroy(Node* node) {
            if(!node) return;
            destroy(node->left);
            destroy(node->right);
            delete node;
        }

};

int main(){
    binarytree tree;
    tree.insert(5);
    tree.insert(10);
    tree.insert(15);
    tree.insert(20);
    tree.insert(25);
    tree.insert(30);
    tree.insert(50);

    vector<vector<int>> res = tree.levelorder();
    cout<<"Leve_Order: ";
    for(vector<int> v: res){
        cout<<"{ ";
        for(int i: v){
            cout<<i<<" ";
        }
        cout<<"}";
    }
    cout<<endl;
    tree.deletion(10);
    res = tree.levelorder();
    cout<<"Leve_Order: ";
    for(vector<int> v: res){
        cout<<"{ ";
        for(int i: v){
            cout<<i<<" ";
        }
        cout<<"}";
    }

    /*
    cout<<endl;
    vector<int> pre;
    tree.preorder(tree.root,pre);
    cout<<"Pre_Order: ";
    for(int i: pre){
        cout<<i<<"->";
    }
    cout<<"end";
    cout<<endl;
    vector<int> in;
    tree.inorder(tree.root,in);
    cout<<"In_Order: ";
    for(int i: in){
        cout<<i<<"->";
    }
    cout<<"end";
    cout<<endl;
    vector<int> post;
    tree.postorder(tree.root,post);
    cout<<"Post_Order: ";
    for(int i: post){
        cout<<i<<"->";
    }
    cout<<"end";
    cout<<endl;
    cout<<"Max Height of Tree: "<<tree.height(tree.root);
    */
}
