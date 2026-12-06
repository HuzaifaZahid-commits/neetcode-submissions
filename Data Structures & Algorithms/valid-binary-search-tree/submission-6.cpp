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
    void check(TreeNode *root,long long min,long long max,bool & ans){
        if(!root)
            return ;
            if(root->val<=min||root->val>=max){
                ans = false;
                return ;
        }
        check(root->left,min,root->val,ans);
        check(root->right,root->val,max,ans);
    }
    bool isValidBST(TreeNode* root) {
        bool ans=true;
        check(root,LLONG_MIN,LLONG_MAX,ans);
        return ans;
    }
};
