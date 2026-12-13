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
    void doit(Node* node){
        if(node == NULL) return;
        if(node->left != NULL && node->right != NULL) node->left->next = node->right;
        Node* tempLeft = NULL ;
        Node* toJoin = NULL;
        if(node->right != NULL) tempLeft = node->right;
        else if(node->left != NULL) tempLeft = node->left;
        if(tempLeft != NULL){
            Node* traverse = node;
            while(traverse->next != NULL){
                if(traverse->next->left != NULL){
                    toJoin = traverse->next->left;
                    break;
                }
                else if(traverse->next->right != NULL){
                    toJoin = traverse->next->right;
                    break;
                }
                traverse = traverse->next;
            }
        }
        if(toJoin != NULL) tempLeft->next = toJoin;
        doit(node->right);
        doit(node->left);
    }
    Node* connect(Node* root) {
        doit(root);
        return root;
    }
};