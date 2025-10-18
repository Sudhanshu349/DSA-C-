class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
    unordered_map<TreeNode*, vector<TreeNode*>> graph;
    buildGraph(root, nullptr, graph);

    unordered_set<TreeNode*> visited;
    queue<TreeNode*> q;
    q.push(target);
    visited.insert(target);

    int currDist = 0;
    while (!q.empty()) {
        int size = q.size();
        if (currDist == k) break;
        for (int i = 0; i < size; ++i) {
            TreeNode* node = q.front(); q.pop();
            for (TreeNode* neighbor : graph[node]) {
                if (!visited.count(neighbor)) {
                    visited.insert(neighbor);
                    q.push(neighbor);
                }
            }
        }
        currDist++;
    }

    vector<int> result;
    while (!q.empty()) {
        result.push_back(q.front()->val);
        q.pop();
    }
    return result;
}
};