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
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {
        unordered_map<int , TreeNode*> mpp;
        unordered_map<int , int> child;
        for(int i = 0 ; i<descriptions.size() ; i++){
            TreeNode* parent;
            if(mpp.find(descriptions[i][0]) == mpp.end()){
                parent = new TreeNode(descriptions[i][0]);
                mpp[descriptions[i][0]] = parent;
            }
            else parent = mpp[descriptions[i][0]];
            TreeNode* baccha;
            if(mpp.find(descriptions[i][1]) == mpp.end()){
                baccha = new TreeNode(descriptions[i][1]);
                mpp[descriptions[i][1]] = baccha;
            }
            else baccha = mpp[descriptions[i][1]];
            child[descriptions[i][1]]++;
            if(descriptions[i][2] == 1) parent->left = baccha;
            else parent->right = baccha;
        }
        TreeNode* root;
        for(auto &it : mpp){
            if(child.find(it.first) == child.end()){
                root = it.second;
                break;
            }
        }
        return root;
    }
};