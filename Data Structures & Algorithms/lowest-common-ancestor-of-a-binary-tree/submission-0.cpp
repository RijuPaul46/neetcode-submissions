/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lca(TreeNode* node,TreeNode* p,TreeNode* q){
        if(node==nullptr)return nullptr;
        if(node==p || node==q)return node;
        TreeNode* left=lca(node->left,p,q);
        TreeNode* right=lca(node->right,p,q);
        if(left!=nullptr && right!=nullptr){return node;}
        if(left!=nullptr)return left;
        if(right!=nullptr)return right;
        return nullptr;

    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return lca(root,p,q);
        
    }
};