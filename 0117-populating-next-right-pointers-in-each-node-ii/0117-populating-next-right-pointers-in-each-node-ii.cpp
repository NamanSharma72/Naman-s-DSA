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
        Node* leftMost = root;
        while(leftMost != NULL){
            Node* prev = NULL;
            Node* node = leftMost;
            Node* nextleftMost = NULL;
            while(node != NULL){
                if(node->left != NULL){
                    if(nextleftMost == NULL) nextleftMost = node->left;
                    if(prev != NULL) prev->next = node->left;
                    prev = node->left;
                }
                if(node->right != NULL){
                    if(nextleftMost == NULL) nextleftMost = node->right;
                    if(prev != NULL) prev->next = node->right;
                    prev = node->right;
                }
                node = node->next;
            }
            leftMost = nextleftMost;
        }
        return root;
    }
};