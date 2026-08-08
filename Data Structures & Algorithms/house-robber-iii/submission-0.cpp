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
    unordered_map<TreeNode*,vector<int>>dp;
    int solve(TreeNode* node,int state){
        if(!node)return 0;
        if(!dp.count(node))dp[node]={-1,-1};
        if(dp[node][state]!=-1)return dp[node][state];
        int skip=solve(node->left,0)+solve(node->right,0);
        int take=0;
        if(state==0){
            take=node->val+solve(node->left,1)+solve(node->right,1);
        }
        return dp[node][state]=max(take,skip);
    }
    int rob(TreeNode* root) {
        return solve(root,0);
    }
};