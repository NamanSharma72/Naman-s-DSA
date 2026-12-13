/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int depthX = -1;
    int depthY = -1;
    bool same = false;
    void doit(TreeNode* node , int depth , int x , int y){
        if(node == NULL) return;

        if(node->left != NULL && node->right != NULL){
            if((node->left->val == x && node->right->val == y) || (node->left->val == y && node->right->val == x)){
                same = true;
                return;
            }
        }
        if(depthX != -1 && depthY != -1) return;
        if(node->val == x) depthX = depth;
        if(node->val == y) depthY = depth;
        doit(node->left , depth+1 , x , y);
        doit(node->right , depth+1 , x , y);
    }
    bool isCousins(TreeNode* root, int x, int y) {
        doit(root , 0 , x ,  y);
        if(same == true) return false;
        return depthX == depthY;
    }
};