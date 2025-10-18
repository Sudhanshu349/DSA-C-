//clone graph(no)
class Node{
public:
    int val;
    vector<Node*> neighbors;
    Node(){
        val=0;
        neighbors=vector<Node*>();
    }
    Node(int _val){
        val=_val;
        neighbors=vector<Node*>();
    }
    Node(int _val,vector<Node*>_neighbors){
        val=_val;
        neighbors=_neighbors;
    }
};

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) return nullptr;
        
        unordered_map<int, Node*> map;
        queue<Node*> q;
        Node* head = new Node(node->val);
        map[node->val] = head;
        q.push(node);
        
        while (!q.empty()) {
            Node* poll = q.front();
            q.pop();
            Node* dummy = map[poll->val];
            vector<Node*> neigh;  // Corrected variable name
            
            for (Node* n : poll->neighbors) {
                if (map.count(n->val)) {
                    neigh.push_back(map[n->val]);
                } else {
                    Node* news = new Node(n->val);
                    map[n->val] = news;
                    neigh.push_back(news);
                    q.push(n);
                }
            }
            dummy->neighbors = neigh;
        }
        
        return head;  // Return the cloned graph head
    }
};