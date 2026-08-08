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
    TreeNode* build(int i,int j,int l,int r,vector<int>& pre, vector<int>& in,unordered_map<int,int>&mp){
        if(i>j)return nullptr;
        TreeNode* root=new TreeNode(pre[i]);
        int idx=mp[pre[i]];
        root->left=build(i+1,i+(idx-l),l,idx-1,pre,in,mp);
        root->right=build(i+idx-l+1,j,idx+1,r,pre,in,mp);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n=preorder.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[inorder[i]]=i;
        }
        return build(0,n-1,0,n-1,preorder,inorder,mp);
    }
};
