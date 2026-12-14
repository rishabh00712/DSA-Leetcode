/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/



class Solution {
public:
    Node* copyNodes(Node* node,unordered_map<Node*,Node*>&nodeMap){
        if(nodeMap[node]) {
            return nodeMap[node];
        }
        Node* copyNode=new Node(node->val);
        nodeMap[node]=copyNode;
        for(auto neg : node->neighbors){
            copyNode->neighbors.push_back(copyNodes(neg,nodeMap));
        }
        return copyNode;
    }
    Node* cloneGraph(Node* node) {
        if(!node) return node;
        unordered_map<Node*,Node*> nodeMap;
        return copyNodes(node,nodeMap);
    }
};