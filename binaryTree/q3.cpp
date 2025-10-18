#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data=data;
        left=right=NULL;
    }
};

static int idx=-1;

Node* buildTree(vector<int> nodes){
    idx++;
    if(nodes[idx]==-1){
        return NULL;
    }

    Node* currNode=new Node(nodes[idx]);
    currNode->left=buildTree(nodes);//left subtree
    currNode->right=buildTree(nodes);//right subtree

    return currNode;
}

void preorder(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root){
    if(root==NULL){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void postorder(Node* root){
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

void levelOrder(Node* root){
    if(root==NULL){
        return;
    }

    queue<Node*> Q;
    Q.push(root);
    Q.push(NULL);

    while(!Q.empty()){
        Node* curr=Q.front();
        Q.pop();
        if(curr==NULL){
            cout<<endl;
            if(Q.empty()){
                break;
            }
            Q.push(NULL);//to track next line
        }else{
            cout<<curr->data<<" ";

        if(curr->left!=NULL){
            Q.push(curr->left);
        }

        if(curr->right!=NULL){
            Q.push(curr->right);
        }
    }
        }

        
}

int height(Node* root){
    if(root==NULL){
        return 0;
    }

    int leftHt=height(root->left);
    int rightHt=height(root->right);

    int currHt=max(leftHt,rightHt)+1;
    return currHt;
}

int count(Node* root){
    if(root==NULL){
        return 0;
    }

    int leftCount=count(root->left);
    int rightCount=count(root->right);

    return leftCount+rightCount+1;
}

int sum(Node* root){
    if(root==NULL){
        return 0;
    }

    int leftSum=sum(root->left);
    int rightSum=sum(root->right);

    int currSum=leftSum+rightSum+root->data;
    cout<<"sum"<<currSum<<endl;
    return currSum;
}

bool isSubtree(Node* root,Node* subRoot){
    if(root==NULL && subRoot==NULL){
        else if(root==NUL|| subRoot==NULL){
            return false;
        }
    }
}


int main(){
   vector<int> nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root=buildTree(nodes);//1

    Node* subRoot=new Node(2);
    subRoot->left=new Node(2);
    subRoot->left=new Node(5);

    cout<<isSubtree(root,subRoot)<<endl;
    return 0;

}