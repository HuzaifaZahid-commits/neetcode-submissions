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
    TreeNode *getmin(TreeNode *root){
        if(!root)
            return nullptr;
        while(root->left){
            root=root->left;
        }
        return root;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root)
            return root;
        if(key<root->val)
            root->left=deleteNode(root->left,key);
        else if(key>root->val)
           root->right=deleteNode(root->right,key);
        else{
            // Leaf Node
            if(!root->left && !root->right){
                delete root;
                return nullptr;
            }
            else if(root->left && !root->right){
                TreeNode* temp=root->left;
                delete root;
                return temp;
            }
            else if(!root->left && root->right){
                TreeNode *temp=root->right;
                delete root;
                return temp;
            }
            else{
                // Both Child Exist . We Have to select one of the path either find min in rightsubtree ot find max in leftsubtree
                // We go here with finding min value in Right Subtree
                TreeNode *successor=getmin(root->right);
                root->val=successor->val;
                root->right=deleteNode(root->right,successor->val);
            }
        }
        return root;
    }
};