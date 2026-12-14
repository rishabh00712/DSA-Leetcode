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
    Node* clone(Node* root,unordered_map<Node*,Node*>& mymap) {
        if(mymap[root]) return mymap[root];
        Node* newNode=new Node(root->val);
        cout<<newNode->val;
        mymap[root]=newNode;
        for(auto neg : root->neighbors){
            newNode->neighbors.push_back(clone(neg,mymap));
        }
        return newNode;
    }
    Node* cloneGraph(Node* node) {
        if(!node) return node;
        unordered_map<Node*,Node*> mymap;
        
        return clone(node,mymap);
    }
};
