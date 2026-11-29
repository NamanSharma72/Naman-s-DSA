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
    void doit(TreeNode* node , vector<int> &freq){
        if(node == NULL) return;
        freq[node->val]++;
        if(node->left == NULL && node->right == NULL){
            int odd = 0;
            for(int i = 1 ; i<=9 ; i++){
                if(freq[i]%2 != 0) odd++;
            }
            if(odd <= 1) count++;
        }
        doit(node->left , freq);
        doit(node->right , freq);
        freq[node->val]--;
    }
    int pseudoPalindromicPaths (TreeNode* root) {
        vector<int> freq(10 , 0);
        doit(root , freq);
        return count;
    }
};