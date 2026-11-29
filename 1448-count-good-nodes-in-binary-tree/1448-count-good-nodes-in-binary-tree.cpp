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
    int count = 0;
    void doit(TreeNode* node , int maxi){
        if(node == NULL) return;
        if(node->val >= maxi) count++;
        doit(node->left , max(maxi , node->val));
        doit(node->right , max(maxi , node->val));
    }
    int goodNodes(TreeNode* root) {
        doit(root , -1e5);
        return count;
    }
};