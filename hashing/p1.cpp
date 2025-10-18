#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Node {
public:
    string key;
    int val;
    Node* next;

    Node(string key, int val) {
        this->key = key;
        this->val = val;
        next = NULL;
    }

    ~Node() {
        if (next != NULL) {
            delete next;
        }
    }
};

class HashTable {
    int totSize;
    int currSize;
    Node** table;

    int HashFunction(string key) {
        int idx = 0;
        for (int i = 0; i < key.size(); i++) {
            idx = (idx + (key[i] * key[i])) % totSize;
        }
        return idx;
    }

    void rehash() { // O(n)
        Node** oldTable = table;
        int oldSize = totSize;

        totSize = 2 * totSize; // Double the table size
        table = new Node*[totSize];
        for (int i = 0; i < totSize; i++) {
            table[i] = NULL;
        }

        currSize = 0;

        // Copy old values
        for (int i = 0; i < oldSize; i++) {
            Node* temp = oldTable[i];
            while (temp != NULL) {
                insert(temp->key, temp->val);
                temp = temp->next;
            }
            if (oldTable[i] != NULL) {
                delete oldTable[i];
            }
        }

        delete[] oldTable;
    }

public:
    HashTable(int size = 5) {
        totSize = size;
        currSize = 0;

        table = new Node*[totSize];
        for (int i = 0; i < totSize; i++) {
            table[i] = NULL;
        }
    }

    void insert(string key, int val) {
        int idx = HashFunction(key);

        Node* newNode = new Node(key, val);
        newNode->next = table[idx];
        table[idx] = newNode;

        currSize++;

        double lambda = currSize / (double)totSize;
        if (lambda > 1) {
            rehash();
        }
    }

    bool exists(string key) {
        int idx = HashFunction(key);

        Node* temp = table[idx];
        while (temp != NULL) {
            if (temp->key == key) {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }

    int search(string key) {
        int idx = HashFunction(key);

        Node* temp = table[idx];
        while (temp != NULL) {
            if (temp->key == key) {
                return temp->val;
            }
            temp = temp->next;
        }
        return -1; // Key not found
    }

    void remove(string key) {
        int idx = HashFunction(key);
        Node* temp = table[idx];
        Node* prev = NULL;

        while (temp != NULL) {
            if (temp->key == key) {
                if (prev == NULL) {
                    table[idx] = temp->next;
                } else {
                    prev->next = temp->next;
                }
                temp->next = NULL;
                delete temp;
                currSize--;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
    }

    ~HashTable() {
        for (int i = 0; i < totSize; i++) {
            if (table[i] != NULL) {
                delete table[i];
            }
        }
        delete[] table;
    }
};

int main() {
    HashTable ht;

    ht.insert("india", 150);
    ht.insert("china", 150);
    ht.insert("US", 50);
    ht.insert("nepal", 10);
    ht.insert("UK", 20);

    if (ht.exists("india")) {
        cout << "india population: " << ht.search("india") << endl;
    }

    ht.remove("india");
    if (!ht.exists("india")) {
        cout << "india removed successfully" << endl;
    }

    return 0;
}
