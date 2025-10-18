#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        next = NULL;
    }
};

class List {
public:
    Node* head;
    Node* tail;

    List() {
        head = NULL;
        tail = NULL;
    }

    void push_front(int val) {
        Node* newNode = new Node(val);
        if (tail == NULL) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
    }

    void push_back(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_front() {
        if (head == NULL) {
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
    }
};

void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL\n";
}

bool isCycle(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return true;
        }
    }
    return false;
}

void removeCycle(Node* head) {
    Node* slow = head;
    Node* fast = head;
    bool cycleExists = false;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            cycleExists = true;
            break;
        }
    }

    if (!cycleExists) {
        cout << "No cycle exists.\n";
        return;
    }

    // Find the starting point of the cycle
    slow = head;
    Node* prev = NULL;

    if (slow == fast) { // Special case: tail->head
        while (fast->next != slow) {
            fast = fast->next;
        }
        fast->next = NULL; // Break the cycle
    } else {
        while (slow != fast) {
            prev = fast;
            slow = slow->next;
            fast = fast->next;
        }
        prev->next = NULL; // Break the cycle
    }
    cout << "Cycle removed.\n";
}

Node* splitAtMid(Node* head) {
    Node* slow = head;
    Node* fast = head;
    Node* prev = NULL;

    while (fast != NULL && fast->next != NULL) {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }

    if (prev != NULL) {
        prev->next = NULL; // Split at middle
    }

    return slow; // Return right half head
}

Node* merge(Node* left, Node* right) {
    Node dummy(-1); // Temporary dummy node
    Node* tail = &dummy;

    while (left != NULL && right != NULL) {
        if (left->data <= right->data) {
            tail->next = left;
            left = left->next;
        } else {
            tail->next = right;
            right = right->next;
        }
        tail = tail->next;
    }

    tail->next = (left != NULL) ? left : right;

    return dummy.next;
}

Node* mergeSort(Node* head) {
    if (head == NULL || head->next == NULL) {
        return head; // Base case
    }

    Node* rightHead = splitAtMid(head); // Split list into two halves

    Node* left = mergeSort(head);       // Recursively sort left half
    Node* right = mergeSort(rightHead); // Recursively sort right half

    return merge(left, right); // Merge the two sorted halves
}

Node* reverse(Node* head){
    Node* prev=NULL;
    Node* curr=head;
    Node* next=NULL;

    while(curr!=NULL){
        next=curr->next;
        curr->next=prev;

        prev=curr;
        curr=next;
    }
    return prev;
}

Node* zigZag(Node* head){

    Node* rightHead=splitAtMid(head);
    Node* rightHeadRev=reverse(rightHead);
    

    //alternate merging
    Node* left=head;
    Node* right=rightHeadRev;
    Node* tail=right;

    while(left!=NULL && right != NULL){
        Node* nextLeft=left->next;
        Node* nextRight=right->next;

        left->next=right;
        right->next=nextLeft;

        tail=right;

        left=nextLeft;
        right=nextRight;
    }

    if(right!=NULL){
        tail->next=right;
    }

    return head;
}



int main() {
    List ll;

    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    printList(ll.head);

    ll.head = zigZag(ll.head); // Perform merge sort
    printList(ll.head);

    return 0;
}
