//word break problem
#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>
using namespace std;

class Node {
public:
    unordered_map<char, Node*> children;
    bool endOfWord;

    Node() {
        endOfWord = false;
    }
};

class Trie {
    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(string key) { // O(L)
        Node* temp = root;

        for (int i = 0; i < key.size(); i++) {
            if (temp->children.count(key[i]) == 0) {
                temp->children[key[i]] = new Node();
            }
            temp = temp->children[key[i]];
        }

        temp->endOfWord = true;
    }

    bool search(string key) {
        Node* temp = root;

        for (int i = 0; i < key.size(); i++) {
            if (temp->children.count(key[i])) {
                temp = temp->children[key[i]];
            } else {
                return false;
            }
        }
        return temp->endOfWord;
    }
};

bool helper(Trie &trie,string key){
    if(key.size()==0){
        return true;
    }

    for(int i=0;i<key.size();i++){
        string first=key.substr(0,i+1);
        string second=key.substr(i+1);

        if(trie.search(first) && helper(trie,second)){
            return true;
        }
    }
    return false;
}


bool wordBreak(vector<string> disc,string key){
    Trie trie;
    for(int i=0;i<disc.size();i++){
        trie.insert(disc[i]);
    }
    return helper(trie,key);
}

int main() {
    vector<string> disc = {"i","like", "sam", "samsung", "mobile", "ice"};
    cout<< wordBreak(disc,"ilikesamsung") << endl;
    return 0;
}