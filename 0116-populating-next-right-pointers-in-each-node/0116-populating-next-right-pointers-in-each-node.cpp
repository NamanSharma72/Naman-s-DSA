/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if(root == NULL) return root;
        queue<Node*> qt;
        qt.push(root);
        while(!qt.empty()){
            int n = qt.size();
            Node* prev = NULL;
            for(int i = 0 ; i<n ; i++){
                Node* curr = qt.front();
                qt.pop();
                if(prev != NULL) prev->next = curr;
                prev = curr;
                if(curr->left != NULL) qt.push(curr->left);
                if(curr->right != NULL) qt.push(curr->right);
            }
        }
        return root;
    }
};