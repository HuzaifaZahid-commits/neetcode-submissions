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
    int goodnodes =0;
    void dfs(TreeNode *root,int max){
        if(!root)
            return ;
        if(max<=root->val){
            max=root->val;
            goodnodes++;
        }
        dfs(root->left,max);
        dfs(root->right,max);
    }
    int goodNodes(TreeNode* root) {
        dfs(root,root->val);
        return goodnodes;

    }
};
