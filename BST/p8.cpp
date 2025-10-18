//BST into balanced BST
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = right = NULL;
    }
};

Node* balancedBST(Node* root){
    
}


int main(){
    Node* root=new node(6);
    root->left=new node(5);
    root->left->left=new Node(4);
    root->right->right->right=new Node(3);

    root->right=new Node(7);
    root->right->right=new Node(8);
    root->right->right->right=new Node(9);

    return 0;
}